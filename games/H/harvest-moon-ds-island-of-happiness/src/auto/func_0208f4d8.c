#include "m2c.h"

M2C_UNK func_0201cdf8();    /* extern */
s32 func_0203c868();              /* extern */
s32 func_02043b90();                                /* extern */
M2C_UNK func_0208fa8c();      /* extern */
M2C_UNK func_0208fae8();      /* extern */
extern M2C_UNK data_020d757c;
extern M2C_UNK data_020d7598;
extern M2C_UNK data_020d76ec;

void *func_0208f4d8(void *arg0, s32 arg1, s8 arg2) {
    s32 var_r0;

    M2C_FIELD(arg0, s32 *, 0xC)  = 0;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    M2C_FIELD(arg0, s8 *, 0x25)  = arg2;
    M2C_FIELD(arg0, s8 *, 0x26)  = 0;
    M2C_FIELD(arg0, s8 *, 0x27)  = 0;
    var_r0                       = func_0203c868(8, &data_020d76ec);
    if (var_r0 != 0) {
        var_r0 = func_02043b90();
    }
    M2C_FIELD(arg0, s32 *, 0) = var_r0;
    func_0208fa8c(arg0, &data_020d757c, arg1);
    func_0208fae8(arg0, &data_020d7598, arg1);
    func_0201cdf8(arg0 + 4, 0, 8);
    M2C_FIELD(arg0, s32 *, 0x18) = arg1;
    M2C_FIELD(arg0, s32 *, 0x1C) = 0xFF;
    M2C_FIELD(arg0, s32 *, 0x20) = -1;
    M2C_FIELD(arg0, s8 *, 0x24)  = 0;
    return arg0;
}
