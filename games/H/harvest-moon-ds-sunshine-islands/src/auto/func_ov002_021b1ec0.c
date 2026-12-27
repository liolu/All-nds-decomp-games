#include "m2c.h"

s32 func_02029168();                         /* extern */
s32 func_02030514();                    /* extern */
s32 func_020343ac();                             /* extern */
s32 func_0207f7e8(); /* extern */
s32 func_ov002_0217ef60();                          /* extern */
s32 func_ov002_021aa89c(); /* extern */
M2C_UNK func_ov002_021aadc4(); /* extern */
M2C_UNK func_ov002_021ab204();       /* extern */
s32 func_ov002_021ab268();                    /* extern */
s32 func_ov002_021afe4c();                          /* extern */
M2C_UNK func_ov002_021affa8();     /* extern */
M2C_UNK func_ov002_021afff4();          /* extern */
s32 func_ov002_021b237c();                   /* extern */
s32 func_ov002_021b2700(); /* extern */
extern M2C_UNK data_020ec6ac;
extern s32 data_020f57c0;
extern M2C_UNK data_ov002_021db434;
extern M2C_UNK data_ov002_021db454;
extern M2C_UNK data_ov002_021db474;

void *func_ov002_021b1ec0(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    s32 var_r0;
    s32 var_r0_2;
    s32 var_r0_3;
    s32 var_r0_4;
    s32 var_r5;

    func_ov002_021aadc4(arg0, arg1, arg2, &data_ov002_021db434, 1, -1);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov002_021db474;
    var_r5                         = func_02029168(0x24);
    if (var_r5 != 0) {
        var_r5 = func_ov002_021aa89c(var_r5, 5, func_ov002_021ab268(arg0), 0, 9);
    }
    M2C_FIELD(arg0, s32 *, 0x2C) = var_r5;
    M2C_FIELD(arg0, s32 *, 0x30) = func_ov002_021b237c(4);
    var_r0                       = func_02029168(0x18);
    if (var_r0 != 0) {
        var_r0 = func_0207f7e8(var_r0, 2, 0xEC, 0x37, 0x5E, 0);
    }
    M2C_FIELD(arg0, s32 *, 0x34) = var_r0;
    var_r0_2                     = func_02030514(0x44, M2C_FIELD(&data_020ec6ac, s32 *, 0x68));
    if (var_r0_2 != 0) {
        var_r0_2 = func_ov002_0217ef60();
    }
    M2C_FIELD(arg0, s32 *, 0x38) = var_r0_2;
    var_r0_3                     = func_02029168(0x28);
    if (var_r0_3 != 0) {
        var_r0_3 = func_ov002_021b2700(var_r0_3, 3, &data_ov002_021db454, M2C_FIELD(arg0, s32 *, 0x34));
    }
    M2C_FIELD(arg0, s32 *, 0x3C) = var_r0_3;
    func_ov002_021ab204(arg0, 0xE);
    var_r0_4 = func_02029168(0x24);
    if (var_r0_4 != 0) {
        var_r0_4 = func_ov002_021afe4c();
    }
    M2C_FIELD(arg0, s32 *, 0x40) = var_r0_4;
    func_ov002_021afff4(var_r0_4, 0xB);
    func_ov002_021affa8(M2C_FIELD(arg0, s32 *, 0x40), func_020343ac(data_020f57c0), 0x15);
    return arg0;
}
