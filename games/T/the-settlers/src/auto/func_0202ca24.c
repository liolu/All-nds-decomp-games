/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

M2C_UNK func_02004d8c();    /* extern */
M2C_UNK func_0201ffec();                            /* extern */
s32 func_02022840();                         /* extern */
s32 func_02048b38();                    /* extern */
M2C_UNK func_02048b9c();                /* extern */
extern M2C_UNK data_0209928c;

void func_0202ca24(void *arg0) {
    s32 temp_r2;
    s32 var_r0;
    u32 var_r3;

    func_0201ffec();
    var_r3                        = 0;
    M2C_FIELD(arg0, s16 *, 0xA5C) = 0;
    M2C_FIELD(arg0, s16 *, 0xA60) = 0;
    M2C_FIELD(arg0, s16 *, 0xA5E) = 0;
    M2C_FIELD(arg0, s32 *, 0xA64) = 0;
    do {
        temp_r2                         = (var_r3 * 0x14) + (s32) arg0;
        M2C_FIELD(temp_r2, s8 *, 0xA81) = 0;
        var_r3 += 1;
        M2C_FIELD(temp_r2, s8 *, 0xA80) = 0;
    } while (var_r3 < 0x21U);
    M2C_FIELD(&data_0209928c, void **, 0xC) = arg0;
    var_r0                                  = func_02022840(0x1BC);
    if (var_r0 != 0) {
        var_r0 = func_02048b38(var_r0, 0);
    }
    M2C_FIELD(arg0, s32 *, 0xA58) = var_r0;
    func_02048b9c(var_r0, 0);
    M2C_FIELD(arg0, s8 *, 0xD60)        = 0;
    M2C_FIELD(arg0, s32 *, 0xA50)       = 0;
    M2C_FIELD(&data_0209928c, s16 *, 0) = 1;
    func_02004d8c(arg0 + 0xD64, 0, 0xC);
    M2C_FIELD(arg0, s32 *, 0xD64) = 1;
    M2C_FIELD(arg0, s32 *, 0xD68) = 1;
    M2C_FIELD(arg0, s16 *, 0xD6C) = 1;
}
