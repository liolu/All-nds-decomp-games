/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0206d4e8();                 /* extern */
M2C_UNK func_0206d5fc();                            /* extern */
M2C_UNK func_0206d754();                 /* extern */
M2C_UNK func_0206d9d4();                 /* extern */
s32 func_0206de70();         /* extern */

void func_0206db30(s32 arg0, void *arg1) {
    s32 temp_r1;
    u32 temp_r0;

    func_0206d5fc();
    temp_r0 = M2C_FIELD(arg1, u32 *, 0);
    switch (temp_r0) {
        case 1:
        case 3:
            M2C_FIELD(arg1, u32 *, 0) = 2U;
            break;
        case 2:
        case 4:
            M2C_FIELD(arg1, u32 *, 0) = 3U;
            break;
        case 9:
            func_0206d9d4(arg0, arg1);
            break;
        case 10:
        case 11:
            func_0206d754(arg0, arg1);
            func_0206d4e8(arg0, arg1);
            M2C_FIELD(arg1, s32 *, 4) = func_0206de70(arg0, 0x12, 0, M2C_FIELD(arg1, s32 *, 4), 0);
            M2C_FIELD(arg1, u32 *, 0) = 0xAU;
            break;
    }
    temp_r1                      = M2C_FIELD(arg1, s32 *, 0x10);
    M2C_FIELD(arg1, s32 *, 0x10) = (s32) M2C_FIELD(arg1, s32 *, 0xC);
    M2C_FIELD(arg1, s32 *, 0xC)  = temp_r1;
}
