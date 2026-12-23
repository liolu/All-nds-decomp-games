/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_0205e548();                 /* extern */
M2C_UNK func_0205e674();                 /* extern */
M2C_UNK func_0205ec64();                 /* extern */
u32 func_0205fa28();                             /* extern */

void func_0205ed70(s32 arg0, void *arg1, s32 arg2) {
    u32 temp_r0;
    void **temp_r1;

    temp_r0 = func_0205fa28(arg2);
    switch (temp_r0) {
        case 0:
        case 1:
        case 2:
        case 3:
        case 4:
            func_0205e548(arg0, arg1);
            return;
        case 5:
            func_0205e674(arg0, arg1);
            return;
        case 6:
            func_0205ec64(arg0, arg1);
            return;
        default:
            temp_r1 = M2C_FIELD(arg1, void ***, 8);
            M2C_FIELD(*temp_r1, M2C_UNK(**)(s32, void **, s32), 0x90)(arg0, temp_r1, arg2);
            return;
    }
}
