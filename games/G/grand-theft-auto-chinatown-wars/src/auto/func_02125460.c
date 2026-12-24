/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02135a70();           /* extern */
extern M2C_UNK data_021f3810;

s32 func_02125460(s32 arg0) {
    s32 sp0;

    if (func_02135a70(&data_021f3810, &sp0, arg0) != 0) {
        return sp0;
    }
    return 0;
}
