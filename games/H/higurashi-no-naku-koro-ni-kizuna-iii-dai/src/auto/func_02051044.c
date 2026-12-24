#include "m2c.h"

s32 func_02050f24();
s32 func_0200e80c();
s32 func_0205385c();
M2C_UNK func_0205376c(); /* extern */
extern M2C_UNK data_020ea2a0;
extern M2C_UNK data_0210ee00;

s32 func_02051044(s32 arg0, s32 arg1, s32 arg2) {
    s32 ret0;
    s32 sp0;
    s32 temp_r0;

    func_02050f24(arg0, &sp0);
    if (arg2 < sp0) {
        func_0205376c(0, &data_020ea2a0, -3);
        return -1;
    }
    if (arg2 == 0) {
        ret0 = 0;
    } else {
        func_0200e80c(arg1, 0, arg2);
        temp_r0                             = func_0205385c(0x330, arg0, arg1, arg2);
        M2C_FIELD(&data_0210ee00, s32 *, 4) = temp_r0;
        if (temp_r0 == 0) {
            return -1;
        }
        ret0 = 0;
    }
    return ret0;
}
