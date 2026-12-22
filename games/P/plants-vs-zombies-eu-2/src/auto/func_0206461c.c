/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_020644a8();             /* extern */
s32 func_02065ba4();                          /* extern */
s32 func_0206b7f8();                    /* extern */
M2C_UNK func_0206b84c();                /* extern */
s32 func_0206e920();                          /* extern */
M2C_UNK func_02095390();             /* extern */
M2C_UNK func_020a8514();                /* extern */
M2C_UNK func_ov000_021e45e0(); /* extern */

void func_0206461c(void *arg0, M2C_UNK arg1) {
    s32 temp_r0;
    s32 temp_r0_2;
    void *temp_r0_3;

    temp_r0 = M2C_FIELD(M2C_FIELD(arg0, void **, 0xB8), s32 *, 0x65C);
    if ((temp_r0 != 4) && (temp_r0 != 8)) {
        if (func_0206b7f8(M2C_FIELD(arg0, s32 *, 0x168)) != 0) {
            func_020a8514(M2C_FIELD(arg0, s32 *, 0x168), arg1);
            func_0206b84c(M2C_FIELD(arg0, s32 *, 0x168), arg1);
        }
        temp_r0_2 = M2C_FIELD(arg0, s32 *, 0x16C);
        if ((temp_r0_2 != 0) && (func_0206b7f8(temp_r0_2, arg1) != 0)) {
            func_020a8514(M2C_FIELD(arg0, s32 *, 0x16C), arg1);
            func_0206b84c(M2C_FIELD(arg0, s32 *, 0x16C), arg1);
        }
        temp_r0_3 = M2C_FIELD(arg0, void **, 0x164);
        if (M2C_FIELD(temp_r0_3, s32 *, 0x8C) == 0x10) {
            func_02095390(temp_r0_3, arg1);
        }
    }
    if (func_0206e920(M2C_FIELD(arg0, void **, 0xB8)) != 0) {
        func_ov000_021e45e0(M2C_FIELD(arg0, s32 *, 0x198), arg1, 1);
    }
    if (func_02065ba4(arg0) != 0) {
        return;
    }
    func_020644a8(arg0, arg1);
}
