# Simple Factory

class Notification
  def send(msg)
    raise NotImplementedError
  end
end

class EmailNotification < Notification
  def send(msg)
    puts "Email: #{msg}"
  end
end

class SmsNotification < Notification
  def send(msg)
    puts "SMS: #{msg}"
  end
end

class PushNotification < Notification
  def send(msg)
    puts "Push: #{msg}"
  end
end

class NotificationFactory
  def self.create(channel)
    case channel
    when "email" then EmailNotification.new
    when "sms" then SmsNotification.new
    when "push" then PushNotification.new
    else nil
    end
  end
end

# usage
NotificationFactory.create("email").send("Order shipped!")
