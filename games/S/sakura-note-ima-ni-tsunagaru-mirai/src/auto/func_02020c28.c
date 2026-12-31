#include "m2c.h"

void func_02017758();
s32 func_02020c5c();
s32 func_02020c28(s32 arg0, s32 arg1) {
    func_02017758(arg0 + 4, 0xC);
    *(M2C_UNK *)arg0 = arg1;
    if (func_02020c5c(arg0) != 0) {
        return 1;
    }
    return 0;
}
