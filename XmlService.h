#pragma once
#include "Service.h"
#include <pugixml.hpp>
#include <stdexcept>

class XmlService : public Service {
public:
    virtual Weather getWeather(std::string s) override;
    virtual ~XmlService() {}
};