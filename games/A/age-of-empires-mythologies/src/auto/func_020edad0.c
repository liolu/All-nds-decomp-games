/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020e4768();                                /* extern */
s32 func_020e570c();                             /* extern */
M2C_UNK func_020eddfc();          /* extern */
extern void *data_02160798;

s32 func_020edad0(s32 arg0, s32 arg1, s32 arg2) {
    M2C_UNK (*temp_r2)(s32, s32);

    if (func_020e4768() != 0) {
        return 0;
    }
    if (func_020e570c(arg0) == 0) {
        return 0;
    }
    if (arg2 > (s32) M2C_FIELD(data_02160798, u16 *, 0x610)) {
        return 0;
    }
    func_020eddfc(arg0, arg1, arg2, 0);
    temp_r2 = M2C_FIELD(data_02160798, M2C_UNK(**)(s32, s32), 0x600);
    if (temp_r2 != NULL) {
        temp_r2(arg2, arg0);
    }
    return 1;
}
