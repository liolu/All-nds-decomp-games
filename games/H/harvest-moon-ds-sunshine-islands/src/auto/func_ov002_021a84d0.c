#include "m2c.h"

s32 func_02029168();                         /* extern */
s32 func_0202948c(); /* extern */
s32 func_02030514();                    /* extern */
M2C_UNK func_020804ec(); /* extern */
s32 func_ov002_02178734();                          /* extern */
M2C_UNK func_ov002_021a88d8();                /* extern */
s32 func_ov002_021a9d74();                          /* extern */
s32 func_ov002_021aa89c(); /* extern */
M2C_UNK func_ov002_021aadc4(); /* extern */
M2C_UNK func_ov002_021ab204();       /* extern */
s32 func_ov002_021ab268();                    /* extern */
s32 func_ov002_021ab278();                    /* extern */
u8 func_ov002_021b08ec();                    /* extern */
extern M2C_UNK data_020ec6ac;
extern M2C_UNK data_ov002_021da85c;
extern M2C_UNK data_ov002_021da878;
extern M2C_UNK data_ov002_021da890;
extern M2C_UNK data_ov002_021da8a8;

void *func_ov002_021a84d0(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    M2C_UNK *var_r4;
    s32 temp_r4;
    s32 var_r0;
    s32 var_r0_2;
    s32 var_r0_3;

    func_ov002_021aadc4(arg0, arg1, arg2, &data_ov002_021da85c, 1, 0);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov002_021da8a8;
    M2C_FIELD(arg0, u8 *, 0x48)    = func_ov002_021b08ec(arg1);
    M2C_FIELD(arg0, s32 *, 0x38)   = 0;
    func_ov002_021a88d8(arg0);
    temp_r4 = func_ov002_021ab268(arg0);
    var_r0  = func_02029168(0x24);
    if (var_r0 != 0) {
        var_r0 = func_ov002_021aa89c(var_r0, 1, temp_r4, 0, 8);
    }
    M2C_FIELD(arg0, s32 *, 0x34) = var_r0;
    var_r0_2                     = func_02030514(0x130, M2C_FIELD(&data_020ec6ac, s32 *, 0x58));
    if (var_r0_2 != 0) {
        var_r0_2 = func_ov002_02178734();
    }
    M2C_FIELD(arg0, s32 *, 0x2C) = var_r0_2;
    var_r0_3                     = func_02029168(0x24);
    if (var_r0_3 != 0) {
        var_r0_3 = func_ov002_021a9d74();
    }
    M2C_FIELD(arg0, s32 *, 0x30) = var_r0_3;
    func_ov002_021ab204(arg0, 0x10);
    if (M2C_FIELD(arg0, u8 *, 0x48) != 0) {
        M2C_FIELD(arg0, s32 *, 0x3C) = func_0202948c(temp_r4, 0x5C, 0x5B, 0x80, 0xC, 0x100, 0x18, 0xE, 0, 0);
        if (M2C_FIELD(arg0, u8 *, 0x48) != 4) {
            var_r4 = &data_ov002_021da878;
        } else {
            var_r4 = &data_ov002_021da890;
        }
        func_020804ec(func_ov002_021ab278(arg0), var_r4, 0x10, 4, 0xF, 9, 1);
    } else {
        M2C_FIELD(arg0, s32 *, 0x3C) = 0;
    }
    return arg0;
}
