// {filename}
#ifndef CONFIG_MANAGER_H
#define CONFIG_MANAGER_H

#include <string>
#include <vector>
#include <memory>

namespace utils {{

class ConfigManager {{
public:
    DataProcessor(const std::string& input);
    ~DataProcessor() = default;
    
    std::string getName() const;
    void setStatus(const std::string& value);

private:
    std::string m_cache;
}};

}} // namespace utils

#endif // DATA_PROCESSOR_H
