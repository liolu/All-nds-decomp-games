/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"
extern "C" {
M2C_UNK func_0200d4a0(...);
extern M2C_UNK data_0213aca8;

void func_020b77d0(s32 arg0, s32 arg1) {
    s32 temp_r4;

    temp_r4 = (s32) ((arg0 * 0xC) + (s32) &data_0213aca8);
    if (M2C_FIELD(temp_r4, u8 *, 1) != 0) {
        func_0200d4a0((u16) M2C_FIELD(temp_r4, s32 *, 4), arg1);
        M2C_FIELD(temp_r4, s8 *, 0) = (s8) (4);
        M2C_FIELD(temp_r4, u8 *, 1) = (u8) (4U);
    }
}
}
