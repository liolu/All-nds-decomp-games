/* compiler: 1.2/base */
#include "m2c.h"

void *func_020f7d14();                        /* extern */
void *func_020f7d38();                        /* extern */
M2C_UNK func_0213a990();                  /* extern */
M2C_UNK func_0213a9b8();         /* extern */
M2C_UNK func_0213aa2c();                 /* extern */
s32 func_0213ab44();                             /* extern */

void func_020f7834(void *arg0, s8 arg1) {
    s32 temp_r0;
    void *temp_r4;

    if (arg1 == M2C_FIELD(func_020f7d38(), s8 *, 5)) {
        return;
    }
    M2C_FIELD(func_020f7d14(arg0), s8 *, 5) = arg1;
    temp_r4                                 = arg0 + 0x20;
    if (M2C_FIELD(arg0, s32 *, 0x20) == 0) {
        return;
    }
    temp_r0 = M2C_FIELD(arg0, s32 *, 4);
    if (temp_r0 == 0) {
        func_0213aa2c(temp_r4, func_0213ab44(M2C_FIELD(arg0, s32 *, 0x3C)));
        func_0213a990(temp_r4, M2C_FIELD(func_020f7d38(arg0), s8 *, 5));
        return;
    }
    if (temp_r0 == 0xAF) {
        func_0213a9b8(temp_r4, M2C_FIELD(func_020f7d38(arg0), s8 *, 5), 0);
        return;
    }
    func_0213a990(temp_r4, (M2C_FIELD(func_020f7d38(arg0), s8 *, 5) & 3) | (M2C_FIELD(arg0, s32 *, 0x3C) * 4));
}
