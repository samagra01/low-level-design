# Observer - callback style

class EventBus
  def initialize
    @listeners = []
  end

  def subscribe(&block)
    @listeners << block
  end

  def publish(event)
    @listeners.each { |fn| fn.call(event) }
  end
end

# usage
bus = EventBus.new
bus.subscribe { |e| puts "Logger: #{e}" }
bus.subscribe { |e| puts "Metrics: recorded #{e}" }
bus.publish("user.login")
bus.publish("order.placed")
