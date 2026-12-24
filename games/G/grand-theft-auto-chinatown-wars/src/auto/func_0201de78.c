/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_021368e8();
void func_0201de78(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 sp0[21];
    u8 temp_r0;

    func_021368e8((s32) sp0, arg1, arg2, arg3);
    temp_r0                      = (*(u8 *) sp0);
    M2C_FIELD(arg0, s32 *, 0x18) = (s32) temp_r0;
    switch (temp_r0) {
        case 1:
        case 2:
        case 3:
        case 4:
        case 5:
            break;
        default:
        case 0:
            M2C_FIELD(arg0, s32 *, 0x18) = 1;
            break;
    }
}
