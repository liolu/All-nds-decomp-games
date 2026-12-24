/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020a1988();
void func_020a1ac4();
void func_020a239c();
void func_020a2a3c();
void func_020a2244();
void func_02002a58();
extern s32 data_ov000_02215f60;

void func_ov000_0220b3b8(void) {
    s32 sp4[2];

    if ((s32) data_ov000_02215f60 > 0) {
        data_ov000_02215f60 -= 1;
        return;
    }
    if (data_ov000_02215f60 == 0) {
        func_020a1ac4(func_020a1988(0), 0, 1);
        func_020a239c(func_020a1988(0), 0);
        func_020a2a3c(sp4, 0, 0);
        func_020a2244(func_020a1988(0), 0x1E, sp4, 1, 1);
        func_02002a58(sp4);
        data_ov000_02215f60 = -1;
    }
}
