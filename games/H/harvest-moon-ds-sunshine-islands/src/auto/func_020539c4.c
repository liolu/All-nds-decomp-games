#include "m2c.h"

s32 func_02029168();                         /* extern */
s32 func_020522c8();                /* extern */
s32 func_02052d8c();                                /* extern */
M2C_UNK func_02053f08();             /* extern */
s32 func_020545d0();           /* extern */
extern M2C_UNK data_020bf754;

void *func_020539c4(void *arg0) {
    s32 var_r0;
    s32 var_r0_2;
    s32 var_r0_3;
    s32 var_r0_4;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020bf754;
    M2C_FIELD(arg0, s32 *, 4)      = 0;
    M2C_FIELD(arg0, s32 *, 8)      = 0;
    M2C_FIELD(arg0, s32 *, 0xC)    = 0;
    M2C_FIELD(arg0, u8 *, 0x18)    = 0U;
    M2C_FIELD(arg0, s8 *, 0x19)    = 0;
    M2C_FIELD(arg0, s32 *, 0x1C)   = 8;
    var_r0                         = func_02029168(0x1C);
    if (var_r0 != 0) {
        var_r0 = func_020545d0(var_r0, 0x80, 0x20);
    }
    M2C_FIELD(arg0, s32 *, 8) = var_r0;
    var_r0_2                  = func_02029168(0x24);
    if (var_r0_2 != 0) {
        var_r0_2 = func_02052d8c();
    }
    M2C_FIELD(arg0, s32 *, 0xC) = var_r0_2;
    var_r0_3                    = func_02029168(0x2C);
    if (var_r0_3 != 0) {
        var_r0_3 = func_020522c8(var_r0_3, 0, M2C_FIELD(arg0, u8 *, 0x18));
    }
    M2C_FIELD(arg0, s32 *, 0x10) = var_r0_3;
    var_r0_4                     = func_02029168(0x2C);
    if (var_r0_4 != 0) {
        var_r0_4 = func_020522c8(var_r0_4, 1, M2C_FIELD(arg0, u8 *, 0x18));
    }
    M2C_FIELD(arg0, s32 *, 0x14) = var_r0_4;
    func_02053f08(arg0, 0x10);
    M2C_FIELD(arg0, s8 *, 0x19) = 1;
    return arg0;
}
