#include "m2c.h"
void func_020ca8d4(s32);
void func_020ca914(s32);
void func_020cab20(s32);
void func_020cab60(s32);
extern u8 data_021cbb20[];
extern u8 data_021cbb18[];
extern u8 data_021cbb24[];
extern u8 data_021cbb1c[];
void func_020ca9d0(u8 arg0, u16 arg1, s32 arg2) {
    data_021cbb1c[arg2] = arg0;
    data_021cbb20[arg2] = arg1 & 0x1F;
    data_021cbb18[arg2] = (arg1 & 0x3E0) >> 5;
    data_021cbb24[arg2] = (arg1 & 0x7C00) >> 10;
    func_020cab20(arg2);
    func_020cab60(arg2);
    func_020ca8d4(arg2);
    func_020ca914(arg2);
}
