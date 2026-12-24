/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_ov001_022109ac();
s32 func_ov001_0220cdf0();
s32 func_ov001_0220ca64();
void func_ov001_02211290();
void func_ov001_0220d1d8();
void func_ov001_0220d414();
void func_ov001_0220c290();
s32 func_ov001_0220c234(void) {
    s32 temp_r0;

    func_ov001_022109ac();
    temp_r0 = func_ov001_0220cdf0();
    if (temp_r0 == 0xE) {
        return 0;
    }
    if (func_ov001_0220ca64(temp_r0) == 0) {
        func_ov001_02211290(9);
        return 1;
    }
    func_ov001_0220d1d8(temp_r0);
    switch (temp_r0) {
        case 0:
        case 1:
        case 4:
        case 5:
        case 6:
            break;
        case 2:
        case 3:
        case 7:
        case 8:
            func_ov001_0220d414();
            break;
    }
    func_ov001_0220c290(temp_r0);
    return 1;
}
