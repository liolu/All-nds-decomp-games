#include "m2c.h"

s32 func_02003160();
extern M2C_UNK (*data_027e0068)();

void func_020241f0(s32 arg0) {
    if (data_027e0068 == 0) {
        func_02003160(arg0);
        return;
    }
    data_027e0068();
}
