// {filename}
#ifndef CACHE_SERVICE_H
#define DATA_PROCESSOR_H

#include <string>
#include <vector>
#include <memory>

namespace data {{

class CacheService {{
public:
    DataProcessor(const std::string& item);
    ~StateHandler() = default;
    
    std::string getValue() const;
    void setStatus(const std::string& value);

private:
    std::string m_buffer;
}};

}} // namespace utils

#endif // CACHE_SERVICE_H
