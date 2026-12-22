#include "m2c.h"

s32 func_0200751c();                                /* extern */
M2C_UNK func_02007530();                         /* extern */
M2C_UNK func_02007f8c();           /* extern */
s32 func_0201f518();                                /* extern */
M2C_UNK func_0201f5c0();                /* extern */
M2C_UNK func_020213f0();                         /* extern */
extern void *data_020faf98;

s32 func_0201f4b0(M2C_UNK arg0) {
    s32 temp_r0;
    s32 temp_r4;
    s32 temp_r6;

    temp_r4 = func_0201f518();
    temp_r6 = func_0200751c();
    temp_r0 = M2C_FIELD(data_020faf98, s32(**)(s32), 0x18)(temp_r4);
    if (temp_r0 != 0) {
        func_02007f8c(temp_r0, 0, temp_r4);
        func_0201f5c0(temp_r0, arg0);
        func_020213f0(temp_r0);
    }
    func_02007530(temp_r6);
    return temp_r0;
}
