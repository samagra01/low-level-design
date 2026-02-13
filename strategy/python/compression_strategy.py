# Strategy - algorithms interchangeable at runtime

from abc import ABC, abstractmethod


class CompressionStrategy(ABC):
    @abstractmethod
    def compress(self, data: str) -> str:
        pass


class ZipStrategy(CompressionStrategy):
    def compress(self, data: str) -> str:
        return f"[ZIP] {data[:3]}..."


class GzipStrategy(CompressionStrategy):
    def compress(self, data: str) -> str:
        return f"[GZIP] {data[:3]}..."


class Lz4Strategy(CompressionStrategy):
    def compress(self, data: str) -> str:
        return f"[LZ4] {data[:3]}..."


class DataExporter:
    def __init__(self, strategy: CompressionStrategy | None = None):
        self._strategy = strategy

    def set_strategy(self, strategy: CompressionStrategy) -> None:
        self._strategy = strategy

    def export_data(self, data: str) -> None:
        if self._strategy:
            print(self._strategy.compress(data))


if __name__ == "__main__":
    exporter = DataExporter(ZipStrategy())
    exporter.export_data("large_file_content")

    exporter.set_strategy(Lz4Strategy())
    exporter.export_data("large_file_content")
