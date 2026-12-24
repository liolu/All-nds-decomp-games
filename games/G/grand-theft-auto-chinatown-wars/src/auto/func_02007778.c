/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK *func_01ff9590();             /* extern */
M2C_UNK *func_02006220();                  /* extern */
M2C_UNK *func_0200c124();  /* extern */
M2C_UNK func_0200c48c();              /* extern */
M2C_UNK func_0200c4ac();              /* extern */
extern M2C_UNK data_021716cc;
extern M2C_UNK data_021716e0;

M2C_UNK *func_02007778(void *arg0, M2C_UNK *arg1, M2C_UNK *arg2, M2C_UNK *arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7,
                       s32 arg8, M2C_UNK *arg9, M2C_UNK **argA) {
    M2C_UNK sp0;
    M2C_UNK *sp8;
    M2C_UNK *sp4;
    M2C_UNK *temp_r0;
    M2C_UNK *temp_r1;
    M2C_UNK *temp_r1_2;
    M2C_UNK *var_r0;
    s32 var_r7;

    sp0     = arg0;
    sp4     = arg1;
    sp8     = arg2;
    temp_r0 = func_01ff9590(&data_021716cc, 0x30);
    if (temp_r0 != NULL) {
        M2C_FIELD(temp_r0, M2C_UNK **, 0) = NULL;
        M2C_FIELD(temp_r0, s8 *, 0xE)     = 2;
        M2C_FIELD(temp_r0, s8 *, 0xF)     = 0;
        M2C_FIELD(temp_r0, s8 *, 0x10)    = 0;
        M2C_FIELD(temp_r0, s8 *, 0x11)    = 0;
        M2C_FIELD(temp_r0, u8 *, 0xD)     = (u8) (M2C_FIELD(temp_r0, u8 *, 0xD) & ~0x80);
        M2C_FIELD(temp_r0, u8 *, 0xD)     = (u8) (M2C_FIELD(temp_r0, u8 *, 0xD) & ~0x7F);
        M2C_FIELD(temp_r0, s16 *, 0x16)   = 0;
        M2C_FIELD(temp_r0, s16 *, 0x1C)   = 0;
        M2C_FIELD(temp_r0, s16 *, 0x1E)   = 0;
        M2C_FIELD(temp_r0, s16 *, 0x20)   = 0x100;
        M2C_FIELD(temp_r0, s16 *, 0x22)   = 0x100;
        M2C_FIELD(temp_r0, s8 *, 0xC)     = 1;
        M2C_FIELD(temp_r0, s16 *, 0x18)   = (s16) arg5;
        M2C_FIELD(temp_r0, s16 *, 0x1A)   = (s16) arg6;
        M2C_FIELD(temp_r0, s8 *, 0x12)    = (s8) ((u32) (arg8 << 0x1C) >> 0x1A);
        M2C_FIELD(temp_r0, s32 *, 8)      = 0;
        M2C_FIELD(temp_r0, s32 *, 0x24)   = 0;
        if (sp4 != NULL) {
            M2C_FIELD(temp_r0, s8 *, 0x14)       = 1;
            M2C_FIELD(temp_r0, M2C_UNK **, 0x2C) = sp4;
            M2C_FIELD(temp_r0, M2C_UNK **, 0x28) = (M2C_UNK *) M2C_FIELD(sp4, M2C_UNK **, 0);
            M2C_FIELD(temp_r0, s8 *, 0x15)       = (s8) M2C_FIELD(sp4, u16 *, 0xC);
        } else if (arg3 != NULL) {
            M2C_FIELD(temp_r0, M2C_UNK **, 0x28) = func_02006220(arg3);
            M2C_FIELD(temp_r0, s8 *, 0x15)       = (s8) M2C_FIELD(arg3, s16 *, 6);
            if (arg4 != 0) {
                M2C_FIELD(temp_r0, s8 *, 0x14) = 3;
                var_r0                         = func_01ff9590(&data_021716e0, 0x10);
                if (var_r0 != NULL) {
                    var_r0 = func_0200c124(var_r0, arg4, arg3);
                }
                M2C_FIELD(temp_r0, M2C_UNK **, 0x2C) = var_r0;
            } else {
                M2C_FIELD(temp_r0, s8 *, 0x14)       = 2;
                M2C_FIELD(temp_r0, M2C_UNK **, 0x2C) = arg3;
            }
        } else {
            M2C_FIELD(temp_r0, s8 *, 0x14)       = 0;
            M2C_FIELD(temp_r0, M2C_UNK **, 0x28) = sp8;
            M2C_FIELD(temp_r0, M2C_UNK **, 0x2C) = NULL;
            M2C_FIELD(temp_r0, s8 *, 0x15)       = 0;
        }
    }
    if (temp_r0 != NULL) {
        var_r7 = 0;
        if ((arg7 == 0) || ((u32) (arg7 - 2) <= 1U)) {
            var_r7 = 1;
            if (arg7 == 2) {
                func_0200c48c(temp_r0, 1);
            }
        }
        if ((arg7 == 1) || (arg7 == 3)) {
            var_r7 |= 2;
        }
        func_0200c4ac(temp_r0, var_r7);
        if (arg9 != NULL) {
            M2C_FIELD(temp_r0, M2C_UNK **, 4) = (M2C_UNK *) M2C_FIELD(arg9, M2C_UNK **, 4);
            M2C_FIELD(temp_r0, M2C_UNK **, 0) = arg9;
            *M2C_FIELD(arg9, M2C_UNK **, 4)   = temp_r0;
            M2C_FIELD(arg9, M2C_UNK **, 4)    = temp_r0;
        } else if (argA != NULL) {
            temp_r1                            = *argA;
            M2C_FIELD(temp_r0, M2C_UNK **, 4)  = (M2C_UNK *) M2C_FIELD(temp_r1, M2C_UNK **, 4);
            M2C_FIELD(temp_r0, M2C_UNK **, 0)  = temp_r1;
            *M2C_FIELD(temp_r1, M2C_UNK **, 4) = temp_r0;
            M2C_FIELD(temp_r1, M2C_UNK **, 4)  = temp_r0;
        } else {
            temp_r1_2                            = M2C_FIELD(sp0, M2C_UNK **, 0x10);
            M2C_FIELD(temp_r0, M2C_UNK **, 4)    = (M2C_UNK *) M2C_FIELD(temp_r1_2, M2C_UNK **, 4);
            M2C_FIELD(temp_r0, M2C_UNK **, 0)    = temp_r1_2;
            *M2C_FIELD(temp_r1_2, M2C_UNK **, 4) = temp_r0;
            M2C_FIELD(temp_r1_2, M2C_UNK **, 4)  = temp_r0;
        }
    }
    return temp_r0;
}
