/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02085308();                 /* extern */
M2C_UNK func_020857e0();                 /* extern */
M2C_UNK func_02086358();                 /* extern */
M2C_UNK func_02086cf0();                 /* extern */
M2C_UNK func_020872f4();                 /* extern */
M2C_UNK func_020879dc();                 /* extern */
u32 func_02088ce0();                             /* extern */

void func_02087b84(s32 arg0, void *arg1, s32 arg2) {
    u32 temp_r0;
    void **temp_r1;

    temp_r0 = func_02088ce0(arg2);
    switch (temp_r0) {
        case 0:
            func_02085308(arg0, arg1);
            return;
        case 1:
            func_020857e0(arg0, arg1);
            return;
        case 2:
            func_02086358(arg0, arg1);
            return;
        case 3:
            func_02086cf0(arg0, arg1);
            return;
        case 4:
            func_020872f4(arg0, arg1);
            return;
        case 5:
            func_020879dc(arg0, arg1);
            return;
        default:
            temp_r1 = M2C_FIELD(arg1, void ***, 8);
            M2C_FIELD(*temp_r1, M2C_UNK(**)(s32, void **, s32), 0x90)(arg0, temp_r1, arg2);
            return;
    }
}
