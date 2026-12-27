/* compiler: 1.2/base */
#include "m2c.h"

s32 func_020c8ca4();                                /* extern */
M2C_UNK func_0215051c();                     /* extern */
s32 func_021505cc();                        /* extern */
extern s32 data_021eef28;

void func_020c76d0(void) {
    s32 temp_r0;
    s32 temp_r4;

    func_0215051c(-1);
    temp_r4       = func_021505cc(0, 0);
    temp_r0       = func_020c8ca4();
    data_021eef28 = temp_r0;
    func_021505cc(temp_r0, temp_r4);
}
