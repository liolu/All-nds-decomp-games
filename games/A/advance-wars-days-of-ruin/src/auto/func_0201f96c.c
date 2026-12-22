#include "m2c.h"

M2C_UNK func_02006564();                         /* extern */
M2C_UNK func_020065e8();                      /* extern */
M2C_UNK func_0201d190();       /* extern */
M2C_UNK func_0201d2b8();                            /* extern */
s32 func_0201d3e4();                /* extern */

s32 func_0201f96c(void *arg0) {
    M2C_UNK sp4;
    u16 sp0;
    s32 temp_r0;
    void *temp_r4;
    void *temp_r5;

    temp_r4 = M2C_FIELD(arg0, void **, 4);
    temp_r5 = M2C_FIELD(temp_r4, void **, 0x64);
    func_02006564(temp_r5 + 0xE0);
    func_0201d190(M2C_FIELD(arg0, u16 *, 0x10), 0, 0);
    func_0201d2b8();
    M2C_FIELD(temp_r5, s32 *, 0xF8) = 0;
    temp_r0                         = func_0201d3e4(&sp0, &sp4);
    *M2C_FIELD(arg0, u16 **, 0x14)  = sp0;
    *M2C_FIELD(arg0, s32 **, 0x18)  = temp_r0;
    M2C_FIELD(temp_r4, s16 *, 0x70) = (s16) (M2C_FIELD(temp_r4, s16 *, 0x70) | 4);
    func_020065e8(temp_r5 + 0xE0);
    return 0;
}
