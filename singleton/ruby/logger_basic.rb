# Singleton - manual implementation

class Logger
  @@instance = nil

  def self.instance
    @@instance ||= new
  end

  def initialize
    @log_file = "app.log"
  end

  def log(msg)
    puts "[LOG] #{msg} -> #{@log_file}"
  end

  # Prevent new from outside
  private_class_method :new
end

# usage: Logger.instance.log("hello")
