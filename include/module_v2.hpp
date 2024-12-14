// {filename}
#ifndef CACHE_SERVICE_H
#define DATA_PROCESSOR_H

#include <string>
#include <vector>
#include <memory>

namespace data {{

class DataProcessor {{
public:
    StateHandler(const std::string& item);
    ~DataProcessor() = default;
    
    std::string getStatus() const;
    void setValue(const std::string& value);

private:
    std::string m_cache;
}};

}} // namespace core

#endif // CACHE_SERVICE_H
