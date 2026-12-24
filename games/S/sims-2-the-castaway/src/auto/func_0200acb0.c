#include "m2c.h"

void *func_02002438(void *);                        /* extern */
s32 func_0200273c(void *);                          /* extern */
M2C_UNK func_0205d914(s32);                         /* extern */
M2C_UNK func_0205dc84(s32);                         /* extern */
M2C_UNK func_02061ba4(M2C_UNK *, void *);           /* extern */
M2C_UNK func_02061bd4(M2C_UNK *);                   /* extern */
s32 func_0209578c(s32, s32);                        /* extern */
M2C_UNK func_02099c80(M2C_UNK *, s32);              /* extern */

void func_0200acb0(void *arg0) {
    u8 sp0[16];
    s32 temp_r4;

    temp_r4 = M2C_FIELD(arg0, s32 *, 0x3C);
    if (temp_r4 != 0) {
        func_0205dc84(temp_r4);
        func_0205d914(temp_r4);
    }
    if (func_0200273c(arg0) == 0) {
        return;
    }
    if (func_0209578c(M2C_FIELD(M2C_FIELD(func_02002438(arg0), void **, 0x28), s32 *, 0x10), M2C_FIELD(arg0, s32 *, 0x44)) ==
        0) {
        return;
    }
    func_02061ba4(sp0, func_02002438(arg0));
    func_02099c80(sp0, M2C_FIELD(arg0, s32 *, 0x44));
    func_02061bd4(sp0);
}
