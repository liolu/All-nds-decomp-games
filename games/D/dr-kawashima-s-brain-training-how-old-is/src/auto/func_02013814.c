#include "m2c.h"

M2C_UNK func_02006f18();                            /* extern */
s32 func_0200a8d8(void *, s32);                     /* extern */
s32 func_0200aa5c(M2C_UNK *, s32, s32);             /* extern */
M2C_UNK func_0200ab7c(M2C_UNK *);                   /* extern */
s32 func_0200ac80(M2C_UNK *, s32, s32, s32, s32);   /* extern */
M2C_UNK func_0200aee8(M2C_UNK *);                   /* extern */

void func_02013814(void *arg0) {
    u8 sp4[72];
    s32 temp_r4_2;
    void *temp_r4;
    void *temp_r5;

    temp_r4 = M2C_FIELD(arg0, void **, 0x14);
    temp_r5 = M2C_FIELD(arg0, void **, 0x10);
    func_0200aee8(sp4);
    temp_r4_2 = M2C_FIELD(temp_r5, s32 *, 0);
    if (func_0200ac80(sp4, func_0200a8d8(temp_r4 + 0x10, M2C_FIELD(temp_r4, s32 *, 0x14)), temp_r4_2,
                      temp_r4_2 + M2C_FIELD(temp_r5, s32 *, 4), -1) != 0) {
        if (M2C_FIELD(temp_r5, s32 *, 4) == func_0200aa5c(sp4, M2C_FIELD(temp_r5, s32 *, 8), M2C_FIELD(temp_r5, s32 *, 4))) {
            M2C_FIELD(temp_r5, s32 *, 0xC) = 2;
        }
        func_0200ab7c(sp4);
    }
    if (M2C_FIELD(temp_r5, s32 *, 0xC) == 2) {
        return;
    }
    func_02006f18();
}
