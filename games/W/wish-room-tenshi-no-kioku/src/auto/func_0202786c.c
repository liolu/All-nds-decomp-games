#include "m2c.h"

s32 func_020268d0();
s32 func_02026898();
s32 func_0200a048();
extern M2C_UNK data_020fe160;

s32 func_0202786c(s32 arg0, s32 arg1) {
    if ((func_020268d0(arg0, (s32) (s16) arg1) != 0) && (func_02026898(arg0, arg1) != 0)) {
        func_0200a048(&data_020fe160, 2, 8);
        return 1;
    }
    return 0;
}
