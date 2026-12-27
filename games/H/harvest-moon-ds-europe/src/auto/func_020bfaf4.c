#include "m2c.h"
void func_020bf9f8(s32);
void func_020bfa38(s32);
void func_020bfc44(s32);
void func_020bfc84(s32);
extern u8 data_021c0f20[];
extern u8 data_021c0f18[];
extern u8 data_021c0f24[];
extern u8 data_021c0f1c[];
void func_020bfaf4(u8 arg0, u16 arg1, s32 arg2) {
    data_021c0f1c[arg2] = arg0;
    data_021c0f20[arg2] = arg1 & 0x1F;
    data_021c0f18[arg2] = (arg1 & 0x3E0) >> 5;
    data_021c0f24[arg2] = (arg1 & 0x7C00) >> 10;
    func_020bfc44(arg2);
    func_020bfc84(arg2);
    func_020bf9f8(arg2);
    func_020bfa38(arg2);
}
