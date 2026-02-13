# Singleton - eager (created at load time)

class ConnectionPool
  @instance = nil

  def self.instance
    @instance ||= new
  end

  def initialize
    @connections = []
    @max_size = 10
  end

  def acquire
    puts "Acquired from pool (max: #{@max_size})"
  end

  private_class_method :new
end

# Eager init - create when file loads
ConnectionPool.instance
