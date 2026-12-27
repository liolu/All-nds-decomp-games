#include "m2c.h"

s32 func_02029168();                         /* extern */
s32 func_02030514();                        /* extern */
s32 func_02049c40();                                /* extern */
s32 func_0207f7e8(); /* extern */
s32 func_ov002_021aabc0(); /* extern */
M2C_UNK func_ov002_021aadc4(); /* extern */
M2C_UNK func_ov002_021ab204();       /* extern */
s32 func_ov002_021ab268();                    /* extern */
M2C_UNK func_ov002_021b2d4c();                /* extern */
M2C_UNK func_ov002_021b3094();                /* extern */
s32 func_ov002_021b38b8();                   /* extern */
s32 func_ov002_021b5848();     /* extern */
extern M2C_UNK data_020ec6ac;
extern M2C_UNK data_ov002_021db4f8;
extern M2C_UNK data_ov002_021db51c;

void *func_ov002_021b29e4(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    s32 var_r0;
    s32 var_r0_2;
    s32 var_r0_3;
    s32 var_r5;

    func_ov002_021aadc4(arg0, arg1, arg2, &data_ov002_021db4f8, 0, -1);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov002_021db51c;
    func_ov002_021b2d4c(arg0);
    func_ov002_021b3094(arg0);
    var_r5 = func_02029168(0x14);
    if (var_r5 != 0) {
        var_r5 = func_ov002_021aabc0(var_r5, 0, func_ov002_021ab268(arg0), 0, 0xA);
    }
    M2C_FIELD(arg0, s32 *, 0x2C) = var_r5;
    M2C_FIELD(arg0, s32 *, 0x30) = func_ov002_021b38b8(0xA);
    var_r0                       = func_02029168(0x18);
    if (var_r0 != 0) {
        var_r0 = func_0207f7e8(var_r0, 2, 0xF4, 0x35, 0x5E, 0);
    }
    M2C_FIELD(arg0, s32 *, 0x34) = var_r0;
    var_r0_2                     = func_02030514(0xD54, M2C_FIELD(&data_020ec6ac, s32 *, 0x4C));
    if (var_r0_2 != 0) {
        var_r0_2 = func_02049c40();
    }
    M2C_FIELD(arg0, s32 *, 0x38) = var_r0_2;
    var_r0_3                     = func_02029168(0x20);
    if (var_r0_3 != 0) {
        var_r0_3 = func_ov002_021b5848(var_r0_3, 9, M2C_FIELD(arg0, u8 *, 0x88), M2C_FIELD(arg0, s32 *, 0x34));
    }
    M2C_FIELD(arg0, s32 *, 0x3C) = var_r0_3;
    func_ov002_021ab204(arg0, 0xF);
    return arg0;
}
