# Factory Method

class Notification
  def send(msg)
    raise NotImplementedError
  end
end

class EmailNotification < Notification
  def send(msg)
    puts "[Email] #{msg}"
  end
end

class SmsNotification < Notification
  def send(msg)
    puts "[SMS] #{msg}"
  end
end

class Notifier
  def notify(msg)
    create_notification.send(msg)
  end

  def create_notification
    raise NotImplementedError
  end
end

class EmailNotifier < Notifier
  def create_notification
    EmailNotification.new
  end
end

class SmsNotifier < Notifier
  def create_notification
    SmsNotification.new
  end
end

# usage
EmailNotifier.new.notify("Weekly digest")
SmsNotifier.new.notify("2FA: 1234")
