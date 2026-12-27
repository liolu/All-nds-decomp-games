#include "m2c.h"

void func_02002380(void *, s32, s32 *, s32); /* extern */
s32 func_0201851c(s32);                             /* extern */
M2C_UNK func_02022a5c(void *);                      /* extern */
s32 func_020bddb0(M2C_UNK);                         /* extern */

void func_0200f658(void *arg0) {
    s32 sp0[5];
    s32 temp_r0;

    if (func_020bddb0(0) != 0) {
        return;
    }
    if (M2C_FIELD(arg0, u8 *, 0x1DF0) != 0) {
        temp_r0 = func_0201851c(M2C_FIELD(M2C_FIELD(arg0, void **, 8), s32 *, 8));
        sp0[0]  = 0;
        func_02002380(M2C_FIELD(arg0, void **, 8), temp_r0, sp0, 0);
        return;
    }
    func_02022a5c((s8 *) arg0 + 0xC);
}
