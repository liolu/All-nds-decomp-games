/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void *func_020831fc();           /* extern */
void *func_02083214();        /* extern */
extern void *data_020c71ac;

void *func_02083130(void *arg0, void *arg1) {
    void *temp_r7;
    void *temp_r7_2;
    void *var_r6;

    M2C_FIELD(arg0, s8 *, 0x73) = (s8) M2C_FIELD(arg1, s8 *, 0);
    M2C_FIELD(arg0, s8 *, 0x72) = (s8) M2C_FIELD(arg1, s8 *, 1);
    var_r6                      = arg0 + 0x80;
    if (M2C_FIELD(arg1, u16 *, 2) != 0) {
        M2C_FIELD(arg0, void **, 0x64) = var_r6;
        M2C_FIELD(var_r6, u16 *, 0xFC) = (u16) M2C_FIELD(arg1, u16 *, 4);
        temp_r7                        = var_r6;
        var_r6                         = func_020831fc(
            func_020831fc(func_02083214(var_r6 + 0x114, var_r6, arg1 + 0x10), arg0 + 0x3C, M2C_FIELD(arg1, u16 *, 2)),
            arg0 + 0x50, M2C_FIELD(arg1, u16 *, 8));
        M2C_FIELD(temp_r7, u16 *, 0x10A) = (u16) M2C_FIELD(arg1, u16 *, 0xE);
        M2C_FIELD(temp_r7, s32 *, 0x110) = 0;
        M2C_FIELD(temp_r7, s32 *, 0x10C) = (s32) M2C_FIELD(temp_r7, s32 *, 0x110);
    }
    if (M2C_FIELD(arg1, u16 *, 6) != 0) {
        M2C_FIELD(arg0, void **, 0x68)    = var_r6;
        M2C_FIELD(var_r6, void **, 0x10C) = arg0;
        temp_r7_2                         = var_r6;
        var_r6 = func_020831fc(func_020831fc(func_020831fc(func_02083214(var_r6 + 0x110, var_r6, arg1 + 0x14), arg0 + 0x48,
                                                           M2C_FIELD(arg1, u16 *, 6)),
                                             arg0 + 0x58, M2C_FIELD(arg1, u16 *, 0xA)),
                               var_r6 + 0xF8, M2C_FIELD(arg1, u16 *, 0xC));
        M2C_FIELD(temp_r7_2, s32 *, 0x108) = 0;
        M2C_FIELD(temp_r7_2, s32 *, 0x104) = (s32) M2C_FIELD(temp_r7_2, s32 *, 0x108);
    } else {
        M2C_FIELD(arg0, void **, 0x68) = (void *) M2C_FIELD(data_020c71ac, void **, 0x68);
    }
    return var_r6;
}
