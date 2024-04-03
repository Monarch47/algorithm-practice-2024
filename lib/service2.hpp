// {filename}
#ifndef CONFIG_MANAGER_H
#define DATA_PROCESSOR_H

#include <string>
#include <vector>
#include <memory>

namespace services {{

class ConfigManager {{
public:
    StateHandler(const std::string& options);
    ~DataProcessor() = default;
    
    std::string getName() const;
    void setValue(const std::string& value);

private:
    std::string m_state;
}};

}} // namespace utils

#endif // CACHE_SERVICE_H
