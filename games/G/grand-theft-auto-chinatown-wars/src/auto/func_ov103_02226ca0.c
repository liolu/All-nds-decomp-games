/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a8364();
M2C_UNK func_020b01b8();
s32 func_020b7774();
M2C_UNK func_ov103_02226e48();
M2C_UNK func_ov103_02226e7c();
s32 func_ov103_02226ef4();
M2C_UNK func_ov103_02226efc();
M2C_UNK func_ov103_02226f30();
M2C_UNK func_ov103_02226f6c();
extern M2C_UNK data_021ec7a8;
void func_ov103_02226ca0(void *arg0) {
    s32 sp20[2];
    s32 sp18[2];
    s32 sp10[2];
    s32 temp_r4;
    s32 temp_r5;
    s32 temp_r5_2;
    s32 temp_r5_3;
    s32 temp_r5_4;
    s32 temp_r5_5;
    func_020a8364(&data_021ec7a8, 0x4D1, 0, 0xD2, 0, 1, 1, 1);
    *((s8 *) (((s8 *) arg0) + 0x2F4)) = 1;
    func_ov103_02226e48(sp20, arg0 + 0x2EC);
    func_ov103_02226e7c(func_ov103_02226ef4(arg0 + 0x1C, 0), sp20, 0xC, 3, 0, 0xB4, 0);
    func_020b01b8(sp20);
    temp_r5 = func_ov103_02226ef4(arg0 + 0x1C, 0);
    func_ov103_02226efc(temp_r5 + 0x1C, func_020b7774(0x19, 0x23));
    func_ov103_02226f30(func_ov103_02226ef4(arg0 + 0x1C, 0) + 0x1C, 8);
    func_ov103_02226f6c(func_ov103_02226ef4(arg0 + 0x1C, 0) + 0x1C, func_020b7774(0x1E, 0x32));
    func_ov103_02226e48(sp18, arg0 + 0x2EC);
    func_ov103_02226e7c(func_ov103_02226ef4(arg0 + 0x1C, 1), sp18, 0xC, 3, 0, 0xB4, 0);
    func_020b01b8(sp18);
    temp_r5_3 = func_ov103_02226ef4(arg0 + 0x1C, 1);
    func_ov103_02226efc(temp_r5_3 + 0x1C, func_020b7774(0x2D, 0x37));
    func_ov103_02226f30(func_ov103_02226ef4(arg0 + 0x1C, 1) + 0x1C, 5);
    temp_r5_4 = func_ov103_02226ef4(arg0 + 0x1C, 1);
    func_ov103_02226f6c(temp_r5_4 + 0x1C, func_020b7774(0x28, 0x3C));
    func_ov103_02226e48(sp10, arg0 + 0x2EC);
    func_ov103_02226e7c(func_ov103_02226ef4(arg0 + 0x1C, 2), sp10, 0xC, 3, 0, 0xB4, 0);
    func_020b01b8(sp10);
    temp_r5_5 = func_ov103_02226ef4(arg0 + 0x1C, 2);
    func_ov103_02226efc(temp_r5_5 + 0x1C, func_020b7774(0x14, 0x28));
    func_ov103_02226f30(func_ov103_02226ef4(arg0 + 0x1C, 2) + 0x1C, 8);
    temp_r4 = func_ov103_02226ef4(arg0 + 0x1C, 2);
    func_ov103_02226f6c(temp_r4 + 0x1C, func_020b7774(0x14, 0x37));
}
