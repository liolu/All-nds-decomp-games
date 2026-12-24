/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov105_022289a8();
void func_ov105_02228bf4();
void func_ov105_02228a54();
void func_ov105_02228bf8();
void func_ov105_022288c0(void *arg0, s32 arg1, s32 arg2, u32 arg3, u8 arg4, u8 arg5) {
    func_ov105_022289a8(arg0 + 0xF0, 0xC, arg1, arg2);
    func_ov105_02228bf4(arg0 + 0xF0, 1);
    switch (arg3) {
        case 0:
            func_ov105_02228a54(arg0 + 0xF0, 8, -1, 0x23, 0x28, 0x23, 0);
            break;
        case 1:
            func_ov105_02228a54(arg0 + 0xF0, 9, -1, 0x28, 0x2D, 0x23, 0);
            break;
        case 2:
            func_ov105_02228a54(arg0 + 0xF0, 6, -1, 0x23, 0x2D, 0x28, 0);
            break;
        case 3:
            func_ov105_02228a54(arg0 + 0xF0, 9, -1, 0x28, 0x23, 0x2D, 0);
            break;
        case 4:
            func_ov105_02228a54(arg0 + 0xF0, 0xD, -1, 0x28, 0x32, 0x19, 0);
            break;
    }
    M2C_FIELD(arg0, u8 *, 0x195) = (u8) arg4;
    func_ov105_02228bf8(arg0 + 0xF0, (s32) arg5);
}
