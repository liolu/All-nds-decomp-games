#include "m2c.h"

s32 _ZdaPv();
extern M2C_UNK (*data_027e0070)();

void _ZN12Cls_020242d0daEPv(s32 arg0) {
    if (data_027e0070 == 0) {
        _ZdaPv(arg0);
        return;
    }
    data_027e0070();
}
