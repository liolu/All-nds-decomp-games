#include "m2c.h"

s32 func_02029168();                         /* extern */
s32 func_0202b208(); /* extern */
s32 func_02030514();                    /* extern */
s32 func_ov002_0217ac20();                          /* extern */
s32 func_ov002_021aabc0(); /* extern */
M2C_UNK func_ov002_021aadc4(); /* extern */
M2C_UNK func_ov002_021ab204();       /* extern */
s32 func_ov002_021ab250();                    /* extern */
s32 func_ov002_021ab268();                    /* extern */
M2C_UNK func_ov002_021ab654();           /* extern */
s32 func_ov002_021ab8d4();                          /* extern */
extern M2C_UNK data_020ec6ac;
extern M2C_UNK data_ov002_021daa30;
extern M2C_UNK data_ov002_021daa58;

void *func_ov002_021ab2a4(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    s32 temp_r5;
    s32 var_r0;
    s32 var_r0_2;

    func_ov002_021aadc4(arg0, arg1, arg2, &data_ov002_021daa30, 0, -1);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov002_021daa58;
    M2C_FIELD(arg0, s32 *, 0x34)   = 0;
    func_ov002_021ab204(arg0, 0xD);
    var_r0 = func_02030514(0x48, M2C_FIELD(&data_020ec6ac, s32 *, 0x6C));
    if (var_r0 != 0) {
        var_r0 = func_ov002_0217ac20();
    }
    M2C_FIELD(arg0, s32 *, 0x38) = var_r0;
    temp_r5                      = func_ov002_021ab268(arg0);
    var_r0_2                     = func_02029168(0x14);
    if (var_r0_2 != 0) {
        var_r0_2 = func_ov002_021aabc0(var_r0_2, 1, temp_r5, 0, 9);
    }
    M2C_FIELD(arg0, s32 *, 0x2C) = var_r0_2;
    M2C_FIELD(arg0, s32 *, 0x30) = func_ov002_021ab8d4();
    M2C_FIELD(arg0, s32 *, 0x3C) = func_0202b208(temp_r5, 0x31, 0x33, 0x32, 0x30, 0, 0, 7, 0);
    func_ov002_021ab654(arg0, (func_ov002_021ab250(arg0) * 0x38) + M2C_FIELD(arg0, s32 *, 0x30));
    return arg0;
}
