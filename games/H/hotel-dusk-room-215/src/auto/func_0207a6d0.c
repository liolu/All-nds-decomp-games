#include "m2c.h"

void func_0207ef2c();
s32 func_0207ee6c();
void func_0207a6d0(s32 arg0, u32 arg1, s32 arg2) {
    s32 var_r4;

    var_r4 = 0;
    if (arg2 != 0) {
        var_r4 = 1;
    }
    switch (arg1) {
        case 1:
            func_0207ef2c(arg0 + 0x20, 0);
            func_0207ee6c(arg0 + 0x20, 1, 0x80000000, var_r4, var_r4 + 0xE4, 0, 1, 0);
            return;
        case 2:
            func_0207ef2c(arg0 + 0x88, 0);
            func_0207ee6c(arg0 + 0x88, 1, 0x80000000, var_r4 + 0x1C, var_r4 + 0xE4, 0, 1, 0);
            return;
        case 3:
            func_0207ef2c(arg0 + 0x158, 0);
            func_0207ee6c(arg0 + 0x158, 1, 0x80000000, var_r4 + 0x1C, var_r4 + 0xE4, 0, 1, 0);
            return;
        case 4:
            func_0207ef2c(arg0 + 0x1C0, 0);
            func_0207ee6c(arg0 + 0x1C0, 1, 0x80000000, var_r4 + 0x38, var_r4 + 0xE4, 0, 1, 0);
        /* fallthrough */
            return;
    }
}
