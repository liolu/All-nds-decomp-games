#include "m2c.h"

s32 func_02003178();
extern M2C_UNK (*data_027e0070)();

void func_02024268(s32 arg0) {
    if (data_027e0070 == 0) {
        func_02003178(arg0);
        return;
    }
    data_027e0070();
}
