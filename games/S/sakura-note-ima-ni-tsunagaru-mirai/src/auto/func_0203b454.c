/* compiler: 2.0/sp1p5 */
#include "m2c.h"

s32 func_0200f468();
s32 func_0201926c();
extern M2C_UNK data_021bc554;
extern M2C_UNK data_021bc594;

void func_0203b454(s32 arg0, s32 arg1) {
    s32 buf[2];

    func_0200f468(arg0, buf, 8);
    M2C_FIELD(&data_021bc554, s32 *, 0x54) = 0;
    if (M2C_FIELD(&data_021bc554, s32 *, 0x20) != 0) {
        buf[0] |= 0x1000;
    }
    if (M2C_FIELD(&data_021bc554, s32 *, 0x2C) != 0) {
        buf[0] = (buf[0] & ~0xC00) | 0x400;
    }
    func_0201926c(&data_021bc594, buf, arg1);
}
