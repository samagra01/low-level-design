# Strategy - swap algorithms at runtime

class ZipStrategy
  def compress(data)
    "[ZIP] #{data[0..2]}..."
  end
end

class GzipStrategy
  def compress(data)
    "[GZIP] #{data[0..2]}..."
  end
end

class Lz4Strategy
  def compress(data)
    "[LZ4] #{data[0..2]}..."
  end
end

class DataExporter
  attr_accessor :strategy

  def initialize(strategy = nil)
    @strategy = strategy
  end

  def export_data(data)
    if @strategy
      puts @strategy.compress(data)
    end
  end
end

# usage
exporter = DataExporter.new(ZipStrategy.new)
exporter.export_data("large_file_content")
exporter.strategy = Lz4Strategy.new
exporter.export_data("large_file_content")
