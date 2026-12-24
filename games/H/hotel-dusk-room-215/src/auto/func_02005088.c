#include "m2c.h"

M2C_UNK func_01ff9320();
s32 func_02004ef0();
M2C_UNK func_02004f60();
M2C_UNK func_020052b4();
M2C_UNK func_020052bc();
M2C_UNK func_0209a0d0();
s32 func_020c2700();
s32 func_020c29cc();
s32 func_020c29e0();
extern M2C_UNK data_020e7104;
extern M2C_UNK data_020e7128;
extern M2C_UNK data_020e712c;
extern M2C_UNK data_020e7144;
void func_02005088(void *arg0) {
    s32 temp_r0;
    s32 temp_r5;
    s32 temp_r5_2;
    func_0209a0d0(&data_020e7104);
    temp_r5   = func_020c29cc(0);
    temp_r5_2 = (func_020c29e0(0) - temp_r5) - 0x200;
    temp_r5_2 = (temp_r5_2 + 0xF) & (~0xF);
    func_0209a0d0(&data_020e7128, temp_r5_2);
    func_01ff9320(arg0, func_020c2700(0, 0x16800, 0x10), 0x16800);
    func_0209a0d0(&data_020e712c, func_020c29cc(0));
    func_01ff9320(arg0 + 8, func_020c2700(0, temp_r5_2 - 0x16800, 0x10), temp_r5_2 - 0x16800);
    func_0209a0d0(&data_020e712c, func_020c29cc(0));
    func_0209a0d0(&data_020e7144);
    func_020052b4(arg0, 0);
    func_02004f60(*((s32 *) (((s8 *) arg0) + 0x10)));
    *((s32 *) (((s8 *) arg0) + 0x10)) = 0;
    *((s32 *) (((s8 *) arg0) + 0x18)) = 0;
    *((s32 *) (((s8 *) arg0) + 0x14)) = 0;
    temp_r0                           = func_02004ef0(0x40);
    *((s32 *) (((s8 *) arg0) + 0x10)) = temp_r0;
    if (temp_r0 != 0) {
        *((s32 *) (((s8 *) arg0) + 0x18)) = 0x40;
        *((s32 *) (((s8 *) arg0) + 0x14)) = 0;
    }
    func_020052b4(arg0, 9);
    func_020052bc(arg0);
}
