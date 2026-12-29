/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"
extern "C" {
extern M2C_UNK data_0213b890;

void func_020c5e34(s8 arg0, s32 arg1) {
    u8 temp_r2;

    if ((u32) (u16) (s16) (arg0 + 2) <= 1U) {
        return;
    }
    temp_r2 = (u8) (M2C_FIELD(M2C_FIELD(&data_0213b890, s8 **, 0x4C), u8 *, 0xEF));
    if (arg0 == -3) {
        if ((temp_r2 != 0) && (((u32) temp_r2 < 7U) || (*(u8 *) ((s8 *) arg1 + temp_r2) == 0))) {
            M2C_FIELD(M2C_FIELD(&data_0213b890, s8 **, 0x4C), u8 *, 0xEF) -= 1;
        }
        *(s8 *) ((s8 *) arg1 + M2C_FIELD(M2C_FIELD(&data_0213b890, s8 **, 0x4C), u8 *, 0xEF)) = 0;
        return;
    }
    *(s8 *) ((s8 *) arg1 + temp_r2) = arg0;
    if ((u32) temp_r2 < 7U) {
        M2C_FIELD(M2C_FIELD(&data_0213b890, s8 **, 0x4C), u8 *, 0xEF) += 1;
    }
}
}
