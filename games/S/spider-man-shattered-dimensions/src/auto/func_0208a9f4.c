/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_020897ac();                 /* extern */
M2C_UNK func_02089f98();                 /* extern */
M2C_UNK func_0208a120();                 /* extern */
M2C_UNK func_0208a260();                 /* extern */
M2C_UNK func_0208a550();                 /* extern */
M2C_UNK func_0208a6d4();                 /* extern */
M2C_UNK func_0208a800();                 /* extern */
M2C_UNK func_0208a918();                 /* extern */
M2C_UNK func_0208a954();                 /* extern */
u32 func_0208b6c8();                             /* extern */

void func_0208a9f4(s32 arg0, void *arg1, s32 arg2) {
    u32 temp_r0;
    void **temp_r1;

    temp_r0 = func_0208b6c8(arg2);
    switch (temp_r0) {
        case 0:
            func_020897ac(arg0, arg1);
            return;
        case 1:
            func_02089f98(arg0, arg1);
            return;
        case 2:
            func_0208a120(arg0, arg1);
            return;
        case 3:
            func_0208a260(arg0, arg1);
            return;
        case 4:
            func_0208a550(arg0, arg1);
            return;
        case 5:
            func_0208a6d4(arg0, arg1);
            return;
        case 6:
            func_0208a800(arg0, arg1);
            return;
        case 7:
            func_0208a918(arg0, arg1);
            return;
        case 8:
            func_0208a954(arg0, arg1);
            return;
        default:
            temp_r1 = M2C_FIELD(arg1, void ***, 8);
            M2C_FIELD(*temp_r1, M2C_UNK(**)(s32, void **, s32), 0x90)(arg0, temp_r1, arg2);
            return;
    }
}
