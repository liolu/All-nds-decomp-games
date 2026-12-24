/* compiler: 1.2/sp3 */
#include "m2c.h"

void func_02007b24();
s32 func_0202fd0c();
void func_02051644();
void func_0202d958();
s32 func_020516a0();                         /* extern */
extern s16 data_020da74c;
extern M2C_UNK data_020da778;
extern M2C_UNK data_020da794;
extern M2C_UNK data_020da7c8;
extern M2C_UNK data_020da894;
extern M2C_UNK data_020da8ae;

s32 func_0202fa94(s32 arg0) {
    s32 temp_r0;
    s32 temp_r5;

    temp_r0 = func_020516a0(0x10);
    func_02007b24(temp_r0, 0, 0x10);
    func_0202fd0c((arg0 << 0xF) + 0x180, temp_r0, 0x10);
    func_02051644(temp_r0);
    *(u8 *) ((u8 *) &data_020da778 + arg0)          = 0;
    data_020da74c                                   = 0;
    *((u16 *) ((u8 *) &data_020da794 + (arg0 * 2))) = 0;
    func_0202d958(*((M2C_UNK *) ((u8 *) &data_020da7c8 + (arg0 * 4))));
    temp_r5 = arg0 * 0x30;
    func_02007b24((u8 *) &data_020da894 + temp_r5, 0, 0x30);
    *(u8 *) ((u8 *) &data_020da8ae + temp_r5) = 0xFF;
    return (s32) &data_020da8ae;
}
