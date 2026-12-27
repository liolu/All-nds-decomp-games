/* compiler: 1.2/base */
#include "m2c.h"

void *func_020f2448();                        /* extern */
void *func_020f246c();                        /* extern */
M2C_UNK func_02131030();                  /* extern */
M2C_UNK func_02131058();         /* extern */
M2C_UNK func_021310cc();                 /* extern */
s32 func_0213113c();                             /* extern */

void func_020f1f68(void *arg0, s8 arg1) {
    s32 temp_r0;
    void *temp_r4;

    if (arg1 == M2C_FIELD(func_020f246c(), s8 *, 5)) {
        return;
    }
    M2C_FIELD(func_020f2448(arg0), s8 *, 5) = arg1;
    temp_r4                                 = arg0 + 0x20;
    if (M2C_FIELD(arg0, s32 *, 0x20) == 0) {
        return;
    }
    temp_r0 = M2C_FIELD(arg0, s32 *, 4);
    if (temp_r0 == 0) {
        func_021310cc(temp_r4, func_0213113c(M2C_FIELD(arg0, s32 *, 0x3C)));
        func_02131030(temp_r4, M2C_FIELD(func_020f246c(arg0), s8 *, 5));
        return;
    }
    if (temp_r0 == 0xAE) {
        func_02131058(temp_r4, M2C_FIELD(func_020f246c(arg0), s8 *, 5), 0);
        return;
    }
    func_02131030(temp_r4, (M2C_FIELD(func_020f246c(arg0), s8 *, 5) & 3) | (M2C_FIELD(arg0, s32 *, 0x3C) * 4));
}
