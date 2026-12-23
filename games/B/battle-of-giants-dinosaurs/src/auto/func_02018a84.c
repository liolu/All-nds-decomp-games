/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0200184c();                      /* extern */
M2C_UNK func_02007d00();                            /* extern */
M2C_UNK func_02018b9c();                      /* extern */
M2C_UNK func_0203b91c(); /* extern */
M2C_UNK func_02053294();                      /* extern */
extern M2C_UNK data_020b23e8;
extern s32 data_020b5ca4;
extern M2C_UNK func_02018b5c;
extern M2C_UNK func_02018b70;
extern M2C_UNK func_02018b84;
extern M2C_UNK func_02018b90;
extern M2C_UNK func_02018bb8;
extern M2C_UNK func_02018c04;
extern M2C_UNK func_02054f8c;
extern M2C_UNK func_02054fb4;

void *func_02018a84(void *arg0, s32 arg1, s8 arg2, s8 arg3) {
    M2C_UNK *var_r0;
    M2C_UNK *var_r0_2;
    M2C_UNK *var_r0_4;
    s32 var_r0_3;

    func_02007d00();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020b23e8;
    func_02018b9c(arg0 + 0x10);
    M2C_FIELD(arg0, s8 *, 0x24)  = arg2;
    M2C_FIELD(arg0, s32 *, 0x28) = arg1;
    func_0200184c(arg0 + 0x3C);
    M2C_FIELD(arg0, s32 *, 0x48) = 0;
    M2C_FIELD(arg0, s32 *, 0x4C) = 0x1F;
    M2C_FIELD(arg0, s32 *, 0xA0) = 0;
    func_0203b91c(arg0 + 0xA4, 0x14, 0x24, &func_02018bb8, &func_02018c04);
    func_02053294(arg0 + 0x378);
    M2C_FIELD(arg0, s32 *, 0x3C4)  = (s32) data_020b5ca4;
    M2C_FIELD(arg0, s32 *, 0x3C8)  = 0;
    M2C_FIELD(arg0, s8 *, 0x3CC)   = 0;
    M2C_FIELD(arg0, s8 *, 0x3CD)   = arg3;
    M2C_FIELD(arg0, void **, 0x20) = arg0;
    if (M2C_FIELD(arg0, s32 *, 0x28) == 0) {
        var_r0 = &func_02018b5c;
    } else {
        var_r0 = &func_02018b70;
    }
    M2C_FIELD(arg0, M2C_UNK **, 0x2C) = var_r0;
    if (M2C_FIELD(arg0, s32 *, 0x28) == 0) {
        var_r0_2 = &func_02018b84;
    } else {
        var_r0_2 = &func_02018b90;
    }
    M2C_FIELD(arg0, M2C_UNK **, 0x30) = var_r0_2;
    if (M2C_FIELD(arg0, s32 *, 0x28) == 0) {
        var_r0_3 = 0x200;
    } else {
        var_r0_3 = 0x400;
    }
    M2C_FIELD(arg0, s32 *, 0x38) = var_r0_3;
    if (M2C_FIELD(arg0, s32 *, 0x28) == 0) {
        var_r0_4 = &func_02054f8c;
    } else {
        var_r0_4 = &func_02054fb4;
    }
    M2C_FIELD(arg0, M2C_UNK **, 0x34) = var_r0_4;
    return arg0;
}
