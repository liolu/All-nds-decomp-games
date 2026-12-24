#include "m2c.h"

M2C_UNK func_02011c84(M2C_UNK *, M2C_UNK *, s32);   /* extern */
s32 func_0201d9bc(M2C_UNK *);                       /* extern */
M2C_UNK func_0201dc20(s32);                         /* extern */
M2C_UNK func_02036d70(s32, s32, M2C_UNK);           /* extern */
s32 func_0206215c();                                /* extern */
extern M2C_UNK data_020e1b74;

s32 func_0209830c(s32 arg0, s32 arg1, M2C_UNK arg2) {
    u8 sp0[128];
    s32 temp_r0;
    s32 temp_r0_2;

    if (arg1 == 0) {
        return 0;
    }
    temp_r0 = func_0206215c();
    if (temp_r0 != 0) {
        func_02011c84(sp0, &data_020e1b74, temp_r0 + 0x3A);
    }
    temp_r0_2 = func_0201d9bc(sp0);
    func_02036d70(temp_r0_2, arg1, arg2);
    func_0201dc20(temp_r0_2);
    return 1;
}
