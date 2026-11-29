#pragma once

#include <pd/pd.h>

class AppDPM : public pd::DPM {
public:
    AppDPM(pd::Port& port, class Power& power);
    void clear_trigger_to(uint32_t pos, uint32_t mv);
};
