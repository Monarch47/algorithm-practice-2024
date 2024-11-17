// {filename}
#ifndef CONFIG_MANAGER_H
#define CONFIG_MANAGER_H

#include <string>
#include <vector>
#include <memory>

namespace data {{

class DataProcessor {{
public:
    ConfigManager(const std::string& input);
    ~DataProcessor() = default;
    
    std::string getStatus() const;
    void setName(const std::string& value);

private:
    std::string m_cache;
}};

}} // namespace services

#endif // DATA_PROCESSOR_H
