#pragma once

#include "logger.hpp"

#define PD_JETLOG_FN(...) logger.push(__VA_ARGS__)

#define PD_LOG_DEFAULT ERROR
#define PD_LOG_DPM INFO
#define PD_LOG_TC INFO
#define PD_LOG_PE DEBUG

#define PD_USE_EXT_TCPC_FUSB302
#define PD_USE_EXT_TCPC_HAL_ESPIDF
