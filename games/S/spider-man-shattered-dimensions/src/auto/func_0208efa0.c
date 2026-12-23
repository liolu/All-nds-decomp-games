/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_0208d960();                 /* extern */
M2C_UNK func_0208db20();                 /* extern */
M2C_UNK func_0208e610();                 /* extern */
M2C_UNK func_0208ebe8();                 /* extern */
M2C_UNK func_0208ee30();                 /* extern */
u32 func_0208f7c8();                             /* extern */

void func_0208efa0(s32 arg0, void *arg1, s32 arg2) {
    u32 temp_r0;
    void **temp_r1;

    temp_r0 = func_0208f7c8(arg2);
    switch (temp_r0) {
        case 0:
            func_0208d960(arg0, arg1);
            return;
        case 1:
            func_0208db20(arg0, arg1);
            return;
        case 2:
            func_0208e610(arg0, arg1);
            return;
        case 3:
            func_0208ebe8(arg0, arg1);
            return;
        case 4:
            func_0208ee30(arg0, arg1);
            return;
        default:
            temp_r1 = M2C_FIELD(arg1, void ***, 8);
            M2C_FIELD(*temp_r1, M2C_UNK(**)(s32, void **, s32), 0x90)(arg0, temp_r1, arg2);
            return;
    }
}
