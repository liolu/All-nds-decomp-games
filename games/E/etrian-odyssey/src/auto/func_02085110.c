#include "m2c.h"

s32 func_02036c64(s32, M2C_UNK);                    /* extern */
s32 func_02036cec(s32);                             /* extern */
s32 func_02051608(s32);                             /* extern */
s32 func_02051b68(s32);                             /* extern */
s32 func_02062020(M2C_UNK);                         /* extern */
void *func_020625e4(s32);                           /* extern */
void *func_02062648(s32);                           /* extern */

void func_02085110(s32 arg0, void *arg1) {
    s32 temp_r6;
    s32 var_r0;
    s32 var_r0_2;
    void *temp_r0;
    void *temp_r0_2;

    if (arg0 == 0) {
        M2C_FIELD(arg1, s32 *, 0)    = 0;
        M2C_FIELD(arg1, s32 *, 4)    = 0;
        M2C_FIELD(arg1, s32 *, 0x18) = 0xF;
        M2C_FIELD(arg1, u32 *, 0x14) = 0U;
        M2C_FIELD(arg1, s32 *, 8)    = 0;
        M2C_FIELD(arg1, s32 *, 0xC)  = 0;
        M2C_FIELD(arg1, s32 *, 0x10) = 0;
    }
    temp_r6 = func_02036c64(func_02062020(0x11), 0);
    temp_r0 = func_020625e4(arg0);
    if (temp_r0 != NULL) {
        M2C_FIELD(arg1, s32 *, 0)    = (s32) M2C_FIELD(temp_r0, u16 *, 0);
        M2C_FIELD(arg1, s32 *, 4)    = func_02036cec(temp_r6);
        M2C_FIELD(arg1, s32 *, 0x18) = (s32) M2C_FIELD(temp_r0, u8 *, 0xA);
        M2C_FIELD(arg1, u32 *, 0x14) = (u32) ((u32) (M2C_FIELD(temp_r0, s32 *, 0x28) << 0x15) >> 0x1F);
        M2C_FIELD(arg1, s32 *, 8)    = (s32) M2C_FIELD(temp_r0, s32 *, 0x20);
        M2C_FIELD(arg1, s32 *, 0xC)  = func_02051608(M2C_FIELD(arg1, s32 *, 0));
        if (func_02051b68(M2C_FIELD(arg1, s32 *, 0)) <= 0) {
            var_r0 = 1;
        } else {
            var_r0 = 0;
        }
        M2C_FIELD(arg1, s32 *, 0x10) = var_r0;
        return;
    }
    temp_r0_2 = func_02062648(arg0);
    if (temp_r0_2 != NULL) {
        M2C_FIELD(arg1, s32 *, 0)    = (s32) M2C_FIELD(temp_r0_2, u16 *, 0);
        M2C_FIELD(arg1, s32 *, 4)    = func_02036cec(temp_r6);
        M2C_FIELD(arg1, s32 *, 0x18) = 0xE;
        M2C_FIELD(arg1, u32 *, 0x14) = (u32) ((u32) (M2C_FIELD(temp_r0_2, u8 *, 0xF) << 0x1C) >> 0x1F);
        M2C_FIELD(arg1, s32 *, 8)    = (s32) M2C_FIELD(temp_r0_2, s32 *, 0x10);
        M2C_FIELD(arg1, s32 *, 0xC)  = func_02051608(M2C_FIELD(arg1, s32 *, 0));
        if (func_02051b68(M2C_FIELD(arg1, s32 *, 0)) <= 0) {
            var_r0_2 = 1;
        } else {
            var_r0_2 = 0;
        }
        M2C_FIELD(arg1, s32 *, 0x10) = var_r0_2;
        return;
    }
    M2C_FIELD(arg1, s32 *, 0)    = 0;
    M2C_FIELD(arg1, s32 *, 4)    = 0;
    M2C_FIELD(arg1, s32 *, 0x18) = 0xF;
    M2C_FIELD(arg1, u32 *, 0x14) = 0U;
    M2C_FIELD(arg1, s32 *, 8)    = 0;
    M2C_FIELD(arg1, s32 *, 0xC)  = 0;
    M2C_FIELD(arg1, s32 *, 0x10) = 0;
}
