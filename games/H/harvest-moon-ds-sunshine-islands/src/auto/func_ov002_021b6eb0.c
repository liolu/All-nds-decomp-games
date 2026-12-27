#include "m2c.h"

s32 func_02029168();                         /* extern */
s32 func_02030514();                    /* extern */
s32 func_0207f7e8(); /* extern */
s32 func_ov002_0217a308();                          /* extern */
M2C_UNK func_ov002_021aadc4(); /* extern */
M2C_UNK func_ov002_021ab204();       /* extern */
s32 func_ov002_021b7140();                          /* extern */
s32 func_ov002_021b7514();                   /* extern */
s32 func_ov002_021b78c4();    /* extern */
extern M2C_UNK data_020ec6ac;
extern M2C_UNK data_ov002_021db830;
extern M2C_UNK data_ov002_021db854;

void *func_ov002_021b6eb0(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    s32 var_r0;
    s32 var_r0_2;
    s32 var_r0_3;
    s32 var_r0_4;

    func_ov002_021aadc4(arg0, arg1, arg2, &data_ov002_021db830, 0, -1);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov002_021db854;
    var_r0                         = func_02029168(0x18);
    if (var_r0 != 0) {
        var_r0 = func_ov002_021b7140();
    }
    M2C_FIELD(arg0, s32 *, 0x2C) = var_r0;
    M2C_FIELD(arg0, s32 *, 0x30) = func_ov002_021b7514(6);
    var_r0_2                     = func_02029168(0x18);
    if (var_r0_2 != 0) {
        var_r0_2 = func_0207f7e8(var_r0_2, 2, 0xF4, 0x46, 0x4E, 0);
    }
    M2C_FIELD(arg0, s32 *, 0x34) = var_r0_2;
    var_r0_3                     = func_02030514(0x64, M2C_FIELD(&data_020ec6ac, s32 *, 0x54));
    if (var_r0_3 != 0) {
        var_r0_3 = func_ov002_0217a308();
    }
    M2C_FIELD(arg0, s32 *, 0x38) = var_r0_3;
    var_r0_4                     = func_02029168(0x24);
    if (var_r0_4 != 0) {
        var_r0_4 = func_ov002_021b78c4(var_r0_4, 5, M2C_FIELD(arg0, s32 *, 0x34), M2C_FIELD(arg0, s32 *, 0x30));
    }
    M2C_FIELD(arg0, s32 *, 0x3C) = var_r0_4;
    func_ov002_021ab204(arg0, 0xE);
    return arg0;
}
