/* compiler: 2.0/sp1p5 -O4,s -thumb */
#include "m2c.h"

M2C_UNK func_02000f54();              /* extern */
s32 func_02001054();                       /* extern */
M2C_UNK func_020086f4();   /* extern */

s32 func_0200ef08(void *arg0, s32 arg1, s32 arg2) {
    M2C_UNK sp4;
    M2C_UNK sp0;
    s32 temp_r0;
    s8 var_r0;

    if (arg2 == 2) {
        func_02000f54(&sp0, 0x14);
        func_020086f4(&sp4, arg0 + 0x1A0, &sp0);
        temp_r0                      = func_02001054(&sp4);
        M2C_FIELD(arg0, s32 *, 0xBC) = temp_r0;
        M2C_FIELD(arg0, s32 *, 0xB8) = (s32) M2C_FIELD(arg0, s32 *, 0xBC);
        M2C_FIELD(arg0, s32 *, 0xB4) = (s32) M2C_FIELD(arg0, s32 *, 0xB8);
        if (temp_r0 != 0) {
            var_r0 = 1;
        } else {
            var_r0 = 0;
        }
        M2C_FIELD(arg0, s8 *, 0x9D) = var_r0;
        return 0;
    }
    return 1;
}
