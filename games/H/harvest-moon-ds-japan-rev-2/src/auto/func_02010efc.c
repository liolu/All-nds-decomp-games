#include "m2c.h"

void func_02004270(void *, s32, s32 *, s32); /* extern */
s32 func_0201425c(s32);                             /* extern */
M2C_UNK func_0201f580(void *);                      /* extern */
s32 func_020c0260(M2C_UNK);                         /* extern */

void func_02010efc(void *arg0) {
    s32 sp0[5];
    s32 temp_r0;

    if (func_020c0260(0) != 0) {
        return;
    }
    if (M2C_FIELD(arg0, u8 *, 0x1DF0) != 0) {
        temp_r0 = func_0201425c(M2C_FIELD(M2C_FIELD(arg0, void **, 8), s32 *, 8));
        sp0[0]  = 0;
        func_02004270(M2C_FIELD(arg0, void **, 8), temp_r0, sp0, 0);
        return;
    }
    func_0201f580((s8 *) arg0 + 0xC);
}
