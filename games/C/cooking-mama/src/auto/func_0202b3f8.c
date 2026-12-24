/* compiler: 1.2/sp2p3 -nointerworking */
#include "m2c.h"

void func_02006440();
extern s32 data_020afa44;
extern M2C_UNK data_020d5e9c;

s32 func_0202b3f8(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 temp_r0;

    if (data_020afa44 == (s32) &data_020d5e9c) {
        func_02006440(data_020afa44, &data_020d5e9c, arg2, arg3);
    }
    temp_r0 = *(M2C_UNK *) data_020afa44;
    data_020afa44 += 4;
    return temp_r0;
}
