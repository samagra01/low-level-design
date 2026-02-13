# Observer - classic Subject/Observer

class StockTicker
  def initialize(symbol, price)
    @symbol = symbol
    @price = price
    @observers = []
  end

  def attach(observer)
    @observers << observer
  end

  def detach(observer)
    @observers.delete(observer)
  end

  def set_price(price)
    @price = price
    @observers.each { |o| o.update(@symbol, price) }
  end
end

class EmailAlert
  def update(symbol, price)
    puts "[Email] #{symbol} is now $#{price}"
  end
end

class Dashboard
  def update(symbol, price)
    puts "[Dashboard] #{symbol}: #{price}"
  end
end

# usage
ticker = StockTicker.new("AAPL", 150.0)
ticker.attach(EmailAlert.new)
ticker.attach(Dashboard.new)
ticker.set_price(155.5)
