#include "m2c.h"

s32 func_02080c64();
s32 func_0207fcb0();
s32 func_020a8ec4();
void func_020805e4();
s32 func_02080964();
M2C_UNK func_02080554();                   /* extern */
M2C_UNK func_020805bc();                  /* extern */

s32 func_02087954(s32 arg0, s32 arg1) {
    s32 sp4;
    s16 sp2;
    u8 sp1;
    u8 sp0;
    s32 temp_r0;
    s32 temp_r0_2;

    func_02080554(arg0, &sp1);
    func_020805bc(arg0, &sp2);
    if (sp2 == 0xFF) {
        func_0207fcb0(func_02080c64());
    } else {
        func_020a8ec4(sp2);
    }
    temp_r0 = sp1 - 1;
    sp1     = temp_r0;
    if (temp_r0 & 0xFF) {
        do {
            func_02080554(arg0, &sp0);
            if (sp0 == 0xFF) {
                return 1;
            }
            func_020805e4(arg0, &sp4);
            if (arg1 == func_02080964(sp0, sp2, sp4)) {
                return 1;
            }
            *(M2C_UNK *) arg0 = (s32) (*(M2C_UNK *) arg0 + 4);
            temp_r0_2         = sp1 - 2;
            sp1               = temp_r0_2;
        } while (!(!(temp_r0_2 & 0xFF)));
    }
    return 0;
}
