/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001c44();                   /* extern */
M2C_UNK func_02001c54();        /* extern */
M2C_UNK func_02001ff8();        /* extern */
s32 func_020a2b88();                                /* extern */
s32 func_020a2b8c();                             /* extern */
M2C_UNK func_020a4e08();              /* extern */
M2C_UNK func_020a4e1c();                         /* extern */
M2C_UNK func_ov000_021ff544(); /* extern */

void func_ov000_021ff4e8(void *arg0) {
    s32 sp18[3];
    s32 spC[3];
    s32 sp0[3];
    s32 temp_r4;
    s32 temp_r6;

    func_02001c44(sp18);
    temp_r6 = func_020a2b8c(arg0 + 0x48);
    temp_r4 = func_020a2b88();
    func_020a4e08(spC, temp_r6);
    func_02001c54(sp18, spC);
    func_020a4e1c(temp_r6);
    if ((temp_r4 != M2C_FIELD(arg0, s32 *, 0x30)) && (M2C_FIELD(arg0, u8 *, 0x40) == 0) && (temp_r4 >= 0)) {
        func_02001ff8(sp0, sp18);
        func_ov000_021ff544(arg0, temp_r4, sp0);
    }
}
