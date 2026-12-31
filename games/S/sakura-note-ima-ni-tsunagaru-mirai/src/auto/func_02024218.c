#include "m2c.h"

s32 _ZdlPv();
extern M2C_UNK (*data_027e0070)();

void _ZN12Mem_02024218dlEPv(s32 arg0) {
    if (data_027e0070 == 0) {
        _ZdlPv(arg0);
        return;
    }
    data_027e0070();
}
