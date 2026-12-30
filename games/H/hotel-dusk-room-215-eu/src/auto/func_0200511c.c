#include "m2c.h"

M2C_UNK func_01ff9320();
s32 func_02004f84();
M2C_UNK func_02004ff4();
M2C_UNK func_02005348();
M2C_UNK func_02005350();
M2C_UNK func_0209bc14();
s32 func_020c47a4();
s32 func_020c4a70();
s32 func_020c4a84();
extern M2C_UNK data_020e9e24;
extern M2C_UNK data_020e9e48;
extern M2C_UNK data_020e9e4c;
extern M2C_UNK data_020e9e64;
void func_0200511c(void *arg0) {
    s32 temp_r0;
    s32 temp_r5;
    s32 temp_r5_2;
    func_0209bc14(&data_020e9e24);
    temp_r5   = func_020c4a70(0);
    temp_r5_2 = (func_020c4a84(0) - temp_r5) - 0x200;
    temp_r5_2 = (temp_r5_2 + 0xF) & (~0xF);
    func_0209bc14(&data_020e9e48, temp_r5_2);
    func_01ff9320(arg0, func_020c47a4(0, 0x16800, 0x10), 0x16800);
    func_0209bc14(&data_020e9e4c, func_020c4a70(0));
    func_01ff9320(arg0 + 8, func_020c47a4(0, temp_r5_2 - 0x16800, 0x10), temp_r5_2 - 0x16800);
    func_0209bc14(&data_020e9e4c, func_020c4a70(0));
    func_0209bc14(&data_020e9e64);
    func_02005348(arg0, 0);
    func_02004ff4(*((s32 *) (((s8 *) arg0) + 0x10)));
    *((s32 *) (((s8 *) arg0) + 0x10)) = 0;
    *((s32 *) (((s8 *) arg0) + 0x18)) = 0;
    *((s32 *) (((s8 *) arg0) + 0x14)) = 0;
    temp_r0                           = func_02004f84(0x40);
    *((s32 *) (((s8 *) arg0) + 0x10)) = temp_r0;
    if (temp_r0 != 0) {
        *((s32 *) (((s8 *) arg0) + 0x18)) = 0x40;
        *((s32 *) (((s8 *) arg0) + 0x14)) = 0;
    }
    func_02005348(arg0, 9);
    func_02005350(arg0);
}
