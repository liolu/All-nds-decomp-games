/* compiler: 2.0/sp1p5 -O2,p */
#include "m2c.h"

extern "C" {

s32 func_020abbd0(...);                             /* extern */
s32 func_020babe0(...);                                /* extern */
extern M2C_UNK data_02164440;
extern M2C_UNK data_021654c8;
extern M2C_UNK data_02165fa4;
extern M2C_UNK data_02166584;
extern M2C_UNK data_0216c1b8;
extern M2C_UNK data_0216d7cc;
extern M2C_UNK data_02171034;
extern M2C_UNK data_02197a0c;

void func_020fe4a8(s8 *arg0) {
    M2C_UNK *temp_r2;
    s8 *temp_r3;
    s8 *temp_r3_2;

    temp_r3 = M2C_FIELD(arg0, s8 **, 0x84);
    if (M2C_FIELD(temp_r3, M2C_UNK **, 0) == NULL) {
        return;
    }
    M2C_FIELD(temp_r3, M2C_UNK **, 0) = (M2C_UNK *) *((M2C_UNK *) ((s8 *) &data_02197a0c + (M2C_FIELD(arg0, s32 *, 4) * 4)));
    if ((func_020abbd0(0x253) != 0) || (func_020abbd0(0x254) != 0) || (func_020abbd0(0x255) != 0) ||
        (func_020abbd0(0x256) != 0) || (func_020abbd0(0x257) != 0) || (func_020abbd0(0x25B) != 0) ||
        (func_020abbd0(0x25A) != 0) || (func_020abbd0(0x259) != 0) || (func_020abbd0(0x258) != 0)) {
        if (M2C_FIELD(arg0, s32 *, 4) == 1) {
            if ((func_020babe0() >= 0) && (func_020babe0() <= 0xF0)) {
                M2C_FIELD(M2C_FIELD(arg0, s8 **, 0x84), M2C_UNK **, 0) = &data_02166584;
            } else if ((func_020babe0() > 0xF0) && (func_020babe0() <= 0x1E0)) {
                M2C_FIELD(M2C_FIELD(arg0, s8 **, 0x84), M2C_UNK **, 0) = &data_02165fa4;
            } else {
                M2C_FIELD(M2C_FIELD(arg0, s8 **, 0x84), M2C_UNK **, 0) = &data_021654c8;
            }
        }
        if (M2C_FIELD(arg0, s32 *, 4) == 0xB) {
            M2C_FIELD(M2C_FIELD(arg0, s8 **, 0x84), M2C_UNK **, 0) = &data_0216d7cc;
        }
        if (M2C_FIELD(arg0, s32 *, 4) == 0xC) {
            M2C_FIELD(M2C_FIELD(arg0, s8 **, 0x84), M2C_UNK **, 0) = &data_0216c1b8;
        }
        if (M2C_FIELD(arg0, s32 *, 4) == 0x21) {
            M2C_FIELD(M2C_FIELD(arg0, s8 **, 0x84), M2C_UNK **, 0) = &data_02164440;
        }
        if (M2C_FIELD(arg0, s32 *, 4) == 0x22) {
            M2C_FIELD(M2C_FIELD(arg0, s8 **, 0x84), M2C_UNK **, 0) = &data_02171034;
        }
    }
    temp_r3_2 = M2C_FIELD(arg0, s8 **, 0x84);
    if (M2C_FIELD(temp_r3_2, s32 *, 8) != 0) {
        temp_r2 = M2C_FIELD(temp_r3_2, M2C_UNK **, 0);
        if (temp_r2 != NULL) {
            M2C_FIELD(temp_r3_2, s32 *, 8) = (s32) * (M2C_UNK *) ((s8 *) temp_r2 + (M2C_FIELD(temp_r3_2, u16 *, 4) * 0xC));
        }
    }
}
}
