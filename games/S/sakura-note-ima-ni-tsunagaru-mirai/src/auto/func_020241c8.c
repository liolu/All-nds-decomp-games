#include "m2c.h"

s32 _Znam();
extern M2C_UNK (*data_027e0068)();

void _ZN12Cls_020242d0naEm(s32 arg0) {
    if (data_027e0068 == 0) {
        _Znam(arg0);
        return;
    }
    data_027e0068();
}
