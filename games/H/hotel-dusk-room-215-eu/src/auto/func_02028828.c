#include "m2c.h"

s32 func_0202788c();
s32 func_02027854();
s32 func_0200a0f4();
extern M2C_UNK data_02101140;

s32 func_02028828(s32 arg0, s32 arg1) {
    if ((func_0202788c(arg0, (s32) (s16) arg1) != 0) && (func_02027854(arg0, arg1) != 0)) {
        func_0200a0f4(&data_02101140, 2, 8);
        return 1;
    }
    return 0;
}
