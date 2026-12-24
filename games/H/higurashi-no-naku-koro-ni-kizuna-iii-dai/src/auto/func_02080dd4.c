#include "m2c.h"

s32 func_0209935c();                                /* extern */
extern M2C_UNK data_02111958;

void func_02080dd4(u32 arg0) {
    u32 var_r4;

    var_r4 = arg0;
    if ((func_0209935c() != 0) && (var_r4 >= 1U)) {
        var_r4 = 1;
    }
    M2C_FIELD(&data_02111958, s16 *, 0x3A) = (s16) var_r4;
    M2C_FIELD(&data_02111958, u16 *, 0)    = (u16) (M2C_FIELD(&data_02111958, u16 *, 0) | 0x20);
}
