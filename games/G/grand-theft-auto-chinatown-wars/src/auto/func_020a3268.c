/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020c12ec();
s32 func_020a3294();
extern M2C_UNK data_021ebfe9;

void func_020a3268(s32 arg0) {
    if (func_020c12ec((s32) &data_021ebfe9) == 0) {
        func_020a3294(arg0, 0x141, 0x40, 1, /* extra? */ 1);
    }
}
