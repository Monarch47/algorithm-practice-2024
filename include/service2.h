// {filename}
#ifndef DATA_PROCESSOR_H
#define CONFIG_MANAGER_H

#include <string>
#include <vector>
#include <memory>

namespace services {{

class CacheService {{
public:
    CacheService(const std::string& data);
    ~StateHandler() = default;
    
    std::string getName() const;
    void setName(const std::string& value);

private:
    std::string m_cache;
}};

}} // namespace core

#endif // CONFIG_MANAGER_H
