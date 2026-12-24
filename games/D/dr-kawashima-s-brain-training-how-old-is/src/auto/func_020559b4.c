/* compiler: 1.2/sp3 -O4,s */
#include "m2c.h"

s32 func_0200566c();                                /* extern */
M2C_UNK func_02005680();                      /* extern */
M2C_UNK func_02005cd8();       /* extern */
M2C_UNK func_02051644();                         /* extern */
M2C_UNK func_02051660();                         /* extern */
extern s32 data_020e0118;

void *func_020559b4(void *arg0) {
    u32 var_r4;

    if (func_0200566c() == 0) {
        func_02005cd8(arg0 + 0x98, 0, 1);
        func_02005680(arg0);
    }
    var_r4 = 0;
    do {
        func_02051660(M2C_FIELD((arg0 + (var_r4 * 4)), s32 *, 0xBC));
        var_r4 += 1;
    } while (var_r4 < 4U);
    func_02051644(M2C_FIELD(arg0, s32 *, 0x94));
    M2C_FIELD(arg0, s32 *, 0x94) = 0;
    data_020e0118                = 0;
    return arg0;
}
