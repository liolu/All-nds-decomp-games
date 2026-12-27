#include "m2c.h"
void func_020c9b64(s32);
void func_020c9b14(s32);
void func_020c98b4(s32);
void func_020c9878(s32);
extern u8 data_021eefd0[];
extern u8 data_021eefc8[];
extern u8 data_021eefcc[];
extern u8 data_021eefd4[];
void func_020c99f8(u8 arg0, u16 arg1, s32 arg2) {
    data_021eefd4[arg2] = arg0;
    data_021eefd0[arg2] = arg1 & 0x1F;
    data_021eefc8[arg2] = (arg1 & 0x3E0) >> 5;
    data_021eefcc[arg2] = (arg1 & 0x7C00) >> 10;
    func_020c98b4(arg2);
    func_020c9878(arg2);
    func_020c9b64(arg2);
    func_020c9b14(arg2);
}
