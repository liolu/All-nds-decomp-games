#include "m2c.h"

s32 func_020a8fb4();                                /* extern */
s32 func_020aa100();                                /* extern */
M2C_UNK func_020aa120();                 /* extern */
extern s32 data_020e1b1c;
extern s32 data_020f35e0;

void func_020acad4(void *arg0) {
    s32 var_r0;

    if ((((u32) M2C_FIELD(arg0, u32 *, 0xC0) >> 6) & 3) && (M2C_FIELD(arg0, s32 *, 0xBC) != 0)) {
        M2C_FIELD(arg0, s32 *, 0xD8) = (s32) data_020e1b1c;
        var_r0                       = data_020f35e0;
        if (var_r0 == 0) {
            var_r0 = func_020a8fb4();
        }
        func_020aa120(var_r0, arg0);
        if (data_020f35e0 == 0) {
            func_020a8fb4();
        }
        M2C_FIELD(arg0, u32 *, 0xC0) =
            (u32) ((M2C_FIELD(arg0, u32 *, 0xC0) & ~0x3F000000) | ((u32) (func_020aa100() << 0x1A) >> 2));
    }
}
