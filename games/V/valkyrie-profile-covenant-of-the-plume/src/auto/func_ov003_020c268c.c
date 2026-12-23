/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

M2C_UNK func_02067f80();                      /* extern */

void func_ov003_020c268c(void *arg0) {
    s32 temp_r0;
    s32 var_r3;
    void *temp_r2;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0x34);
    switch (temp_r0) {                              /* irregular */
        case 0:
            M2C_FIELD(M2C_FIELD(arg0, void **, 0x44), u8 *, 0x89) = 1U;
            M2C_FIELD(arg0, s8 *, 0xC3)                           = 0;
            M2C_FIELD(M2C_FIELD(arg0, void **, 0x48), u8 *, 0x89) = 1U;
            M2C_FIELD(arg0, s8 *, 0xC4)                           = 0;
            M2C_FIELD(arg0, s32 *, 0x64)                          = 0x40000;
            M2C_FIELD(arg0, s32 *, 0x68)                          = 0xE8000;
            M2C_FIELD(arg0, s32 *, 0x6C)                          = 0;
            M2C_FIELD(arg0, s32 *, 0x80)                          = 0x8000;
            M2C_FIELD(arg0, s32 *, 0x84)                          = 0x8000;
            M2C_FIELD(arg0, s32 *, 0x88)                          = 0x1000;
            M2C_FIELD(arg0, u8 *, 0x9A)                           = 1U;
            M2C_FIELD(arg0, s32 *, 0x34)                          = (s32) (M2C_FIELD(arg0, s32 *, 0x34) + 1);
        /* fallthrough */
        case 1:
            func_02067f80(arg0 + 0x58);
            if (M2C_FIELD(arg0, u8 *, 0x9A) != 0) {
                return;
            }
            var_r3 = 0;
            do {
                temp_r2 = M2C_FIELD((arg0 + (var_r3 * 4)), void **, 0x4C);
                var_r3 += 1;
                M2C_FIELD(temp_r2, s8 *, 0x1C) = 0;
                M2C_FIELD(temp_r2, s8 *, 0x1A) = 1;
            } while (var_r3 < 3);
            M2C_FIELD(arg0, s32 *, 0x34) = (s32) (M2C_FIELD(arg0, s32 *, 0x34) + 1);
            return;
        case 2:
            if ((M2C_FIELD(M2C_FIELD(arg0, void **, 0x44), u8 *, 0x89) == 0) &&
                (M2C_FIELD(M2C_FIELD(arg0, void **, 0x48), u8 *, 0x89) == 0)) {
                M2C_FIELD(arg0, s32 *, 0x30) = 0;
            }
            return;
    }
}
