/* compiler: 1.2/b56 -flag no-opt_common_subs */
#include "m2c.h"

M2C_UNK func_02008830();                            /* extern */
s32 func_020217ec(void *, s32);                     /* extern */
M2C_UNK func_02143db0(s32, void *, M2C_UNK);        /* extern */

void func_02008718(void *arg0, s32 arg1) {
    u32 temp_r0;
    void *temp_r2;

    func_02008830();
    temp_r2                        = arg0 + (arg1 * 4);
    M2C_FIELD(arg0, s32 *, 0x2484) = (s32) M2C_FIELD(temp_r2, u16 *, 0x248C);
    temp_r0                        = M2C_FIELD(arg0, s32 *, 4) - 0x6E;
    switch (temp_r0) {
        default:
            break;
        case 0:
        case 1:
        case 4:
            func_02143db0(func_020217ec(arg0 + 0x3078, M2C_FIELD(arg0, s32 *, 0x2484)), arg0 + 0x3088, 0x20);
            break;
        case 2:
        case 5:
            func_02143db0(M2C_FIELD(temp_r2, s32 *, 0x5F8C), arg0 + 0x3088, 0x20);
            break;
    }
    M2C_FIELD(arg0, s32 *, 0x6570) = (s32) M2C_FIELD(arg0, u16 *, 0x2A88);
    M2C_FIELD(arg0, s32 *, 0x6574) = (s32) M2C_FIELD(arg0, s32 *, 0x2488);
}
