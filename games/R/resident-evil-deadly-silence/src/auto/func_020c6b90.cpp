/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"
extern "C" {
extern M2C_UNK data_0213b890;

void func_020c6b90(void) {
    s32 var_r3;

    if ((s32) M2C_FIELD(M2C_FIELD(&data_0213b890, s8 **, 0x4C), s16 *, 0x10) > 0) {
        var_r3 = (s32) (1);
    } else {
        var_r3 = (s32) (0);
    }
    M2C_FIELD(M2C_FIELD(&data_0213b890, s8 **, 0x4C), s16 *, 0x10) -= var_r3;
    if ((M2C_FIELD(M2C_FIELD(&data_0213b890, s8 **, 0x4C), s16 *, 0x10) == 0) &&
        (M2C_FIELD(M2C_FIELD(M2C_FIELD(&data_0213b890, s8 **, 0x4C), s8 **, 0x18), u8 *, 0xA) & 0x20) &&
        (M2C_FIELD(M2C_FIELD(M2C_FIELD(&data_0213b890, s8 **, 0x4C), s8 **, 0x1C), u8 *, 0xA) & 0x20)) {
        M2C_FIELD(&data_0213b890, s8 *, 0x21) = (s8) (2);
        M2C_FIELD(&data_0213b890, s8 *, 0x22) = (s8) (0);
    }
    if (M2C_FIELD(M2C_FIELD(&data_0213b890, s8 **, 0x4C), s16 *, 0x10) != 0x4B) {
        return;
    }
    M2C_FIELD(M2C_FIELD(M2C_FIELD(&data_0213b890, s8 **, 0x4C), s8 **, 0x18), s8 *, 0xA) = (s8) (0x44);
    M2C_FIELD(M2C_FIELD(M2C_FIELD(&data_0213b890, s8 **, 0x4C), s8 **, 0x1C), s8 *, 0xA) = (s8) (0x44);
}
}
