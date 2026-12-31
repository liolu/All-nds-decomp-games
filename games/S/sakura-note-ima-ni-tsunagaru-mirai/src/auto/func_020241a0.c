#include "m2c.h"

s32 _Znwm();
extern M2C_UNK (*data_027e0068)();

void func_020241a0(s32 arg0) {
    if (data_027e0068 == 0) {
        _Znwm(arg0);
        return;
    }
    data_027e0068();
}
