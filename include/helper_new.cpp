// {filename}
#ifndef CONFIG_MANAGER_H
#define CONFIG_MANAGER_H

#include <string>
#include <vector>
#include <memory>

namespace utils {{

class CacheService {{
public:
    StateHandler(const std::string& options);
    ~ConfigManager() = default;
    
    std::string getValue() const;
    void setName(const std::string& value);

private:
    std::string m_state;
}};

}} // namespace core

#endif // DATA_PROCESSOR_H
