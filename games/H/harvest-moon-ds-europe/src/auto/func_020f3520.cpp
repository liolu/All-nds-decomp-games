/* compiler: 2.0/sp1p5 -O2,p */
#include "m2c.h"

extern "C" {

s32 func_020a0cec(...);                             /* extern */
s32 func_020afd04(...);                                /* extern */
extern M2C_UNK data_02159968;
extern M2C_UNK data_0215a9f0;
extern M2C_UNK data_0215b4cc;
extern M2C_UNK data_0215baac;
extern M2C_UNK data_021616e0;
extern M2C_UNK data_02162cf4;
extern M2C_UNK data_0216655c;
extern M2C_UNK data_0218c908;

void func_020f3520(s8 *arg0) {
    M2C_UNK *temp_r2;
    s8 *temp_r3;
    s8 *temp_r3_2;

    temp_r3 = M2C_FIELD(arg0, s8 **, 0x84);
    if (M2C_FIELD(temp_r3, M2C_UNK **, 0) == NULL) {
        return;
    }
    M2C_FIELD(temp_r3, M2C_UNK **, 0) = (M2C_UNK *) *((M2C_UNK *) ((s8 *) &data_0218c908 + (M2C_FIELD(arg0, s32 *, 4) * 4)));
    if ((func_020a0cec(0x253) != 0) || (func_020a0cec(0x254) != 0) || (func_020a0cec(0x255) != 0) ||
        (func_020a0cec(0x256) != 0) || (func_020a0cec(0x257) != 0) || (func_020a0cec(0x25B) != 0) ||
        (func_020a0cec(0x25A) != 0) || (func_020a0cec(0x259) != 0) || (func_020a0cec(0x258) != 0)) {
        if (M2C_FIELD(arg0, s32 *, 4) == 1) {
            if ((func_020afd04() >= 0) && (func_020afd04() <= 0xF0)) {
                M2C_FIELD(M2C_FIELD(arg0, s8 **, 0x84), M2C_UNK **, 0) = &data_0215baac;
            } else if ((func_020afd04() > 0xF0) && (func_020afd04() <= 0x1E0)) {
                M2C_FIELD(M2C_FIELD(arg0, s8 **, 0x84), M2C_UNK **, 0) = &data_0215b4cc;
            } else {
                M2C_FIELD(M2C_FIELD(arg0, s8 **, 0x84), M2C_UNK **, 0) = &data_0215a9f0;
            }
        }
        if (M2C_FIELD(arg0, s32 *, 4) == 0xB) {
            M2C_FIELD(M2C_FIELD(arg0, s8 **, 0x84), M2C_UNK **, 0) = &data_02162cf4;
        }
        if (M2C_FIELD(arg0, s32 *, 4) == 0xC) {
            M2C_FIELD(M2C_FIELD(arg0, s8 **, 0x84), M2C_UNK **, 0) = &data_021616e0;
        }
        if (M2C_FIELD(arg0, s32 *, 4) == 0x21) {
            M2C_FIELD(M2C_FIELD(arg0, s8 **, 0x84), M2C_UNK **, 0) = &data_02159968;
        }
        if (M2C_FIELD(arg0, s32 *, 4) == 0x22) {
            M2C_FIELD(M2C_FIELD(arg0, s8 **, 0x84), M2C_UNK **, 0) = &data_0216655c;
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
