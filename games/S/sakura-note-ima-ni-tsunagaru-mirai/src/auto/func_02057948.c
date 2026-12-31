#include "m2c.h"

s32 func_0202ec50();
extern M2C_UNK data_020b0580;

s32 func_02057948(s32 arg0, s32 arg1) {
    if (arg1 == 0xFFFF) {
        return 0;
    }
    return func_0202ec50(&data_020b0580, 0, arg1);
}
