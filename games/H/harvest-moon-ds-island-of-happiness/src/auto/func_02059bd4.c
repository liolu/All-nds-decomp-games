#include "m2c.h"

s32 func_02046e80();                    /* extern */
s32 func_02059cb0();  /* extern */
M2C_UNK func_02059f94();  /* extern */
M2C_UNK func_02059fd4(); /* extern */
M2C_UNK func_0205a130();                /* extern */
s32 func_02063238();                    /* extern */
extern s32 data_0211520c;
extern s32 data_02115210;

void func_02059bd4(u8 *arg0, M2C_UNK arg1, M2C_UNK arg2, void *arg3) {
    s32 sp0;
    s32 temp_r0;

    if (func_02063238(data_0211520c, arg2) == 0) {
        M2C_FIELD(arg3, s8 *, 0)  = 0;
        M2C_FIELD(arg3, s32 *, 4) = 0;
        return;
    }
    if (func_02059cb0(arg0, arg1, arg2, arg3) != 0) {
        if (*arg0 != 0) {
            temp_r0 = func_02046e80(data_02115210, arg2);
            sp0     = temp_r0;
            if (temp_r0 == -1) {
                func_02059fd4(arg0, arg2, &sp0, arg3);
            }
        } else {
            func_02059fd4(arg0, arg2, &sp0, arg3);
        }
        func_02059f94(arg0, arg2, arg3, sp0);
    }
    func_0205a130(arg0, arg3);
}
