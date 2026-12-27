#include "m2c.h"

s32 func_02031f64();                    /* extern */
s32 func_0203874c();  /* extern */
M2C_UNK func_02038a10();  /* extern */
M2C_UNK func_02038aa0(); /* extern */
M2C_UNK func_02038c08();                /* extern */
s32 func_0203f264();                    /* extern */
extern s32 data_020f57c0;
extern s32 data_020f57c8;

void func_02038670(u8 *arg0, M2C_UNK arg1, M2C_UNK arg2, void *arg3) {
    s32 sp0;
    s32 temp_r0;

    if (func_0203f264(data_020f57c8, arg2) == 0) {
        M2C_FIELD(arg3, s8 *, 0)  = 0;
        M2C_FIELD(arg3, s32 *, 4) = 0;
        return;
    }
    if (func_0203874c(arg0, arg1, arg2, arg3) != 0) {
        if (*arg0 != 0) {
            temp_r0 = func_02031f64(data_020f57c0, arg2);
            sp0     = temp_r0;
            if (temp_r0 == -1) {
                func_02038aa0(arg0, arg2, &sp0, arg3);
            }
        } else {
            func_02038aa0(arg0, arg2, &sp0, arg3);
        }
        func_02038a10(arg0, arg2, arg3, sp0);
    }
    func_02038c08(arg0, arg3);
}
