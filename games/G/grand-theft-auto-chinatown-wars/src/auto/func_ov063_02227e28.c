/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020b01d8();
void func_ov063_02227e28(s32 arg0, u32 arg1, s32 *arg2, s32 arg3) {
    switch (arg1) {
        case 1:
        case 4:
            *arg2 = 1;
            func_020b01d8(arg3, arg0 + 0x58C);
            return;
        case 2:
        case 3:
            *arg2 = 2;
            func_020b01d8(arg3, arg0 + 0x58C);
            return;
        default:
            *arg2 = 0;
            func_020b01d8(arg3, arg0 + 0x57C);
            return;
    }
}
