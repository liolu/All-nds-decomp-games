#include "m2c.h"
void func_020c3ee0(s32);
void func_020c3e90(s32);
void func_020c3c30(s32);
void func_020c3bf4(s32);
extern u8 data_021c2424[];
extern u8 data_021c2418[];
extern u8 data_021c2420[];
extern u8 data_021c241c[];
void func_020c3d74(u8 arg0, u16 arg1, s32 arg2) {
    data_021c241c[arg2] = arg0;
    data_021c2424[arg2] = arg1 & 0x1F;
    data_021c2418[arg2] = (arg1 & 0x3E0) >> 5;
    data_021c2420[arg2] = (arg1 & 0x7C00) >> 10;
    func_020c3c30(arg2);
    func_020c3bf4(arg2);
    func_020c3ee0(arg2);
    func_020c3e90(arg2);
}
