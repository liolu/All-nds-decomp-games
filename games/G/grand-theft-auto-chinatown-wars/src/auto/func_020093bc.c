/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020013c4();                  /* extern */
M2C_UNK func_020096a4();                 /* extern */
s32 func_0200b5e0();                   /* extern */
s32 func_0200b748();                        /* extern */
s32 func_0200b8e4();                        /* extern */
extern M2C_UNK data_02158c6c;
extern M2C_UNK data_027e0154;

void *func_020093bc(void *arg0, s32 arg1, s8 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, u32 arg7) {
    M2C_UNK sp0;
    s32 var_r0;
    s32 var_r0_2;
    s32 var_r0_3;
    s32 var_r0_4;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02158c6c;
    M2C_FIELD(arg0, s8 *, 4)       = arg2;
    M2C_FIELD(arg0, u16 *, 6)      = (u16) M2C_FIELD(&sp0, u16 *, 0x14);
    M2C_FIELD(arg0, u16 *, 8)      = (u16) M2C_FIELD(&sp0, u16 *, 0x18);
    M2C_FIELD(arg0, s32 *, 0xC)    = arg1;
    M2C_FIELD(arg0, u32 *, 0x10)   = arg7;
    M2C_FIELD(arg0, s32 *, 0x14)   = 0;
    M2C_FIELD(arg0, s32 *, 0x18)   = 0;
    M2C_FIELD(arg0, s32 *, 0x1C)   = 0;
    M2C_FIELD(arg0, s32 *, 0x20)   = 0;
    M2C_FIELD(arg0, s32 *, 0x24)   = 0;
    var_r0                         = func_020013c4(&data_027e0154, 0x10);
    if (var_r0 != 0) {
        var_r0 = func_0200b5e0(var_r0, arg3, 1);
    }
    M2C_FIELD(arg0, s32 *, 0x14) = var_r0;
    switch (arg7) {
        case 1:
            var_r0_2 = func_020013c4(&data_027e0154, 0x10);
            if (var_r0_2 != 0) {
                var_r0_2 = func_0200b8e4(var_r0_2, arg4);
            }
            M2C_FIELD(arg0, s32 *, 0x18) = var_r0_2;
            func_020096a4(arg0, 1U);
            break;
        case 0:
        case 3:
            var_r0_3 = func_020013c4(&data_027e0154, 0x10);
            if (var_r0_3 != 0) {
                var_r0_3 = func_0200b748(var_r0_3, arg4);
            }
            M2C_FIELD(arg0, s32 *, 0x18) = var_r0_3;
            func_020096a4(arg0, arg7);
            break;
        case 2:
            var_r0_4 = func_020013c4(&data_027e0154, 0x10);
            if (var_r0_4 != 0) {
                var_r0_4 = func_0200b748(var_r0_4, arg4);
            }
            M2C_FIELD(arg0, s32 *, 0x18) = var_r0_4;
            func_020096a4(arg0, 2U);
            break;
    }
    M2C_FIELD(arg0, s32 *, 0x34) = 0;
    M2C_FIELD(arg0, s32 *, 0x30) = 0;
    M2C_FIELD(arg0, s32 *, 0x2C) = 0;
    M2C_FIELD(arg0, s32 *, 0x28) = 0;
    M2C_FIELD(arg0, s32 *, 0x3C) = 0;
    M2C_FIELD(arg0, s32 *, 0x38) = 0;
    return arg0;
}
