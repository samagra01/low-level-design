#include <iostream>
#include <string>
#include <memory>
using namespace std;

struct CompressionStrategy {
    virtual string compress(const string& data) = 0;
    virtual ~CompressionStrategy() = default;
};

struct ZipStrategy : CompressionStrategy {
    string compress(const string& data) override {
        return "[ZIP] " + data.substr(0, 3) + "...";
    }
};

struct GzipStrategy : CompressionStrategy {
    string compress(const string& data) override {
        return "[GZIP] " + data.substr(0, 3) + "...";
    }
};

struct Lz4Strategy : CompressionStrategy {
    string compress(const string& data) override {
        return "[LZ4] " + data.substr(0, 3) + "...";
    }
};

class DataExporter {
    unique_ptr<CompressionStrategy> strategy_;

public:
    void setStrategy(unique_ptr<CompressionStrategy> s) {
        strategy_ = std::move(s);
    }

    void export_data(const string& data) {
        if (strategy_) {
            cout << strategy_->compress(data) << endl;
        }
    }
};

int main() {
    DataExporter exporter;
    exporter.setStrategy(make_unique<ZipStrategy>());
    exporter.export_data("large_file_content");

    exporter.setStrategy(make_unique<Lz4Strategy>());
    exporter.export_data("large_file_content");
    return 0;
}
