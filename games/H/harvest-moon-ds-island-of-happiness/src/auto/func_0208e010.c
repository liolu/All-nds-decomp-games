#include "m2c.h"

M2C_UNK func_0201cdf8();    /* extern */
s32 func_0203c868();              /* extern */
s32 func_0204359c();                        /* extern */
M2C_UNK func_0208e618();                            /* extern */
extern M2C_UNK data_020d72d4;
extern M2C_UNK data_020d730c;
extern M2C_UNK data_020d7454;

void *func_0208e010(void *arg0) {
    s32 var_r0;

    func_0208e618();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020d730c;
    M2C_FIELD(arg0, s32 *, 4)      = 0;
    M2C_FIELD(arg0, s32 *, 0x88)   = 0;
    M2C_FIELD(arg0, s32 *, 0x8C)   = 0;
    var_r0                         = func_0203c868(0x10, &data_020d7454);
    if (var_r0 != 0) {
        var_r0 = func_0204359c(var_r0, M2C_FIELD(&data_020d72d4, s32 *, 8));
    }
    M2C_FIELD(arg0, s32 *, 4) = var_r0;
    func_0201cdf8(arg0 + 8, 0, 0x20);
    return arg0;
}
