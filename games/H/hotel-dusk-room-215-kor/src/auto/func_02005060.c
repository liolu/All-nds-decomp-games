#include "m2c.h"

M2C_UNK func_01ff9320();
s32 func_02004ec8();
M2C_UNK func_02004f38();
M2C_UNK func_0200528c();
M2C_UNK func_02005294();
M2C_UNK func_0209bb78();
s32 func_020c28d8();
s32 func_020c2710();
s32 func_020c26fc();
extern M2C_UNK data_020e8898;
extern M2C_UNK data_020e88bc;
extern M2C_UNK data_020e88c0;
extern M2C_UNK data_020e88d8;
void func_02005060(void *arg0) {
    s32 temp_r0;
    s32 temp_r5;
    s32 temp_r5_2;
    func_0209bb78(&data_020e8898);
    temp_r5   = func_020c2710(0);
    temp_r5_2 = (func_020c26fc(0) - temp_r5) - 0x200;
    temp_r5_2 = (temp_r5_2 + 0xF) & (~0xF);
    func_0209bb78(&data_020e88bc, temp_r5_2);
    func_01ff9320(arg0, func_020c28d8(0, 0x28000, 0x10), 0x28000);
    func_0209bb78(&data_020e88c0, func_020c2710(0));
    func_01ff9320(arg0 + 8, func_020c28d8(0, temp_r5_2 - 0x28000, 0x10), temp_r5_2 - 0x28000);
    func_0209bb78(&data_020e88c0, func_020c2710(0));
    func_0209bb78(&data_020e88d8);
    func_0200528c(arg0, 0);
    func_02004f38(*((s32 *) (((s8 *) arg0) + 0x10)));
    *((s32 *) (((s8 *) arg0) + 0x10)) = 0;
    *((s32 *) (((s8 *) arg0) + 0x18)) = 0;
    *((s32 *) (((s8 *) arg0) + 0x14)) = 0;
    temp_r0                           = func_02004ec8(0x40);
    *((s32 *) (((s8 *) arg0) + 0x10)) = temp_r0;
    if (temp_r0 != 0) {
        *((s32 *) (((s8 *) arg0) + 0x18)) = 0x40;
        *((s32 *) (((s8 *) arg0) + 0x14)) = 0;
    }
    func_0200528c(arg0, 9);
    func_02005294(arg0);
}
