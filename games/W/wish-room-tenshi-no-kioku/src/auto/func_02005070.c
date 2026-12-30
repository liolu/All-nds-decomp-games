#include "m2c.h"

M2C_UNK func_01ff9320();
s32 func_02004ed8();
M2C_UNK func_02004f48();
M2C_UNK func_0200529c();
M2C_UNK func_020052a4();
M2C_UNK func_0209a0d8();
s32 func_020c29ec();
s32 func_020c2cb8();
s32 func_020c2ccc();
extern M2C_UNK data_020e72e4;
extern M2C_UNK data_020e7308;
extern M2C_UNK data_020e730c;
extern M2C_UNK data_020e7324;
void func_02005070(void *arg0) {
    s32 temp_r0;
    s32 temp_r5;
    s32 temp_r5_2;
    func_0209a0d8(&data_020e72e4);
    temp_r5   = func_020c2cb8(0);
    temp_r5_2 = (func_020c2ccc(0) - temp_r5) - 0x200;
    temp_r5_2 = (temp_r5_2 + 0xF) & (~0xF);
    func_0209a0d8(&data_020e7308, temp_r5_2);
    func_01ff9320(arg0, func_020c29ec(0, 0x24800, 0x10), 0x24800);
    func_0209a0d8(&data_020e730c, func_020c2cb8(0));
    func_01ff9320(arg0 + 8, func_020c29ec(0, temp_r5_2 - 0x24800, 0x10), temp_r5_2 - 0x24800);
    func_0209a0d8(&data_020e730c, func_020c2cb8(0));
    func_0209a0d8(&data_020e7324);
    func_0200529c(arg0, 0);
    func_02004f48(*((s32 *) (((s8 *) arg0) + 0x10)));
    *((s32 *) (((s8 *) arg0) + 0x10)) = 0;
    *((s32 *) (((s8 *) arg0) + 0x18)) = 0;
    *((s32 *) (((s8 *) arg0) + 0x14)) = 0;
    temp_r0                           = func_02004ed8(0x40);
    *((s32 *) (((s8 *) arg0) + 0x10)) = temp_r0;
    if (temp_r0 != 0) {
        *((s32 *) (((s8 *) arg0) + 0x18)) = 0x40;
        *((s32 *) (((s8 *) arg0) + 0x14)) = 0;
    }
    func_0200529c(arg0, 9);
    func_020052a4(arg0);
}
