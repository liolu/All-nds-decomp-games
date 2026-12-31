/* compiler: 2.0/sp1p5 */
#include "m2c.h"

s32 func_0200f468();
s32 func_0201926c();
void func_0203b334();
extern M2C_UNK data_021bc554;
extern M2C_UNK data_021bc5cc;

s32 func_0203b544(s32 arg0, s32 arg1) {
    s32 buf[2];
    s32 ret;

    func_0200f468(arg0, buf, 8);
    M2C_FIELD(&data_021bc554, s32 *, 0x8C) = 0;
    if (M2C_FIELD(&data_021bc554, s32 *, 0x28) != 0) {
        buf[0] |= 0x1000;
    }
    ret = func_0201926c(&data_021bc5cc, buf, arg1);
    if (ret != 0) {
        func_0203b334(arg0, arg1);
    }
    return ret;
}
