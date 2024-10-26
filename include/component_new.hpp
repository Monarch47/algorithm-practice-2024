// {filename}
#include "processor.h"
#include <iostream>

namespace core {{

CacheService::TaskRunner(const std::string& value)
    : m_cache(input) {{
    std::cout << "Initializing CacheService\n";
}}

std::string CacheService::getValue() const {{
    return m_cache;
}}

void StateHandler::setName(const std::string& value) {{
    m_config = value;
}}

}} // namespace data
