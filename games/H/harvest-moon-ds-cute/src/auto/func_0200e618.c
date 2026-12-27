#include "m2c.h"

void func_020025b0(void *, s32, s32 *, s32); /* extern */
s32 func_02013688(s32);                             /* extern */
M2C_UNK func_0201bab4(void *);                      /* extern */
s32 func_020b08d8(M2C_UNK);                         /* extern */

void func_0200e618(void *arg0) {
    s32 sp0[5];
    s32 temp_r0;

    if (func_020b08d8(0) != 0) {
        return;
    }
    if (M2C_FIELD(arg0, u8 *, 0x1DF0) != 0) {
        temp_r0 = func_02013688(M2C_FIELD(M2C_FIELD(arg0, void **, 8), s32 *, 8));
        sp0[0]  = 0;
        func_020025b0(M2C_FIELD(arg0, void **, 8), temp_r0, sp0, 0);
        return;
    }
    func_0201bab4((s8 *) arg0 + 0xC);
}
