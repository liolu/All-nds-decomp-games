/* compiler: 1.2/sp3 */
#include "m2c.h"

void func_0200aee8();
s32 func_0200abbc();
s32 func_02067b74();
s32 func_0200aa5c();
void func_0200ab7c();
extern M2C_UNK data_020e01d8;

s32 func_02067b04(s32 arg0) {
    s32 sp0[8];
    u32 var_r4;

    func_0200aee8(&data_020e01d8);
    func_0200abbc(&data_020e01d8, arg0);
    var_r4 = M2C_FIELD(&data_020e01d8, s32 *, 0x24) - M2C_FIELD(&data_020e01d8, s32 *, 0x20);
    if (func_02067b74(arg0) != 0) {
        func_0200aa5c(&data_020e01d8, sp0, 0x20);
        var_r4 = M2C_FIELD(sp0, u32 *, 0) >> 8;
    }
    func_0200ab7c(&data_020e01d8);
    return (s32) var_r4;
}
