/* compiler: 1.2/sp2p3 -nointerworking */
#include "m2c.h"

void func_02006440();
extern s32 data_020afa48;
extern M2C_UNK data_020d569c;

s32 func_0202b364(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 temp_r0;

    if (data_020afa48 == (s32) &data_020d569c) {
        func_02006440(data_020afa48, &data_020d569c, arg2, arg3);
    }
    temp_r0 = *(M2C_UNK *) data_020afa48;
    data_020afa48 += 4;
    return temp_r0;
}
