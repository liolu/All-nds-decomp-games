#include "m2c.h"

s32 func_0203c868();              /* extern */
s32 func_020454ac();                    /* extern */
s32 func_0207063c();                    /* extern */
s32 func_ov002_0216c294();               /* extern */
s32 func_ov002_021806fc();      /* extern */
M2C_UNK func_ov002_021825e4(); /* extern */
M2C_UNK func_ov002_02182e94();           /* extern */
M2C_UNK func_ov002_02182ed4();           /* extern */
M2C_UNK func_ov002_02182f5c(); /* extern */
s32 func_ov002_02187d2c();                    /* extern */
extern M2C_UNK data_02107b24;
extern M2C_UNK data_ov002_0219f26c;
extern M2C_UNK data_ov002_021a6ce0;
extern M2C_UNK data_ov002_021a6cf0;
extern M2C_UNK data_ov002_021a6d18;

void *func_ov002_02197584(void *arg0, M2C_UNK arg1) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 var_r0;
    s32 var_r1;
    s32 var_r1_2;

    func_ov002_021825e4(arg0, arg1, 6);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov002_021a6d18;
    temp_r0                        = func_0203c868(0x34, &data_ov002_021a6ce0);
    var_r1                         = temp_r0;
    if (var_r1 != 0) {
        var_r1 = func_ov002_021806fc(temp_r0, arg0, 0);
    }
    func_ov002_02182e94(arg0, var_r1);
    temp_r0_2 = func_0203c868(0x20, &data_ov002_021a6cf0);
    var_r1_2  = temp_r0_2;
    if (var_r1_2 != 0) {
        var_r1_2 = func_ov002_0216c294(temp_r0_2, arg0);
    }
    func_ov002_02182ed4(arg0, var_r1_2);
    M2C_FIELD(arg0, s32 *, 0x44) = func_ov002_02187d2c(arg0);
    func_ov002_02182f5c(arg0, arg0, &data_ov002_0219f26c);
    var_r0 = func_020454ac(0x158, M2C_FIELD(&data_02107b24, s32 *, 0x3C));
    if (var_r0 != 0) {
        var_r0 = func_0207063c(var_r0, arg1);
    }
    M2C_FIELD(arg0, s32 *, 0x48) = var_r0;
    return arg0;
}
