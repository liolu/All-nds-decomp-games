#include "m2c.h"

M2C_UNK func_0200bc7c();            /* extern */
M2C_UNK func_02040218();                         /* extern */
M2C_UNK func_02040238();                         /* extern */
s32 func_0204025c();                             /* extern */
M2C_UNK func_02093cbc();                /* extern */
M2C_UNK func_02093d20();                /* extern */
extern u8 data_0215cc6b;

void func_02093e60(void) {
    s32 var_r4;

    if (func_0204025c(0xFA0) != 0) {
        func_0200bc7c(0x22, 0);
        func_02040218(0x802);
    } else {
        func_02040238(0x802);
    }
    if (func_0204025c(0x802) != 0) {
        var_r4 = 0x5DC;
    } else {
        var_r4 = 0x1F4;
    }
    func_02093cbc(0x24, var_r4);
    func_02093cbc(8, var_r4);
    func_02093cbc(0x1C, var_r4);
    func_02093cbc(9, var_r4);
    func_02093cbc(0x15, var_r4);
    func_02093cbc(0x16, var_r4);
    func_02093cbc(0x1D, var_r4);
    func_02093cbc(0x1B, var_r4);
    func_02093cbc(4, var_r4);
    func_02093cbc(0x18, var_r4);
    func_02093cbc(0x1E, var_r4);
    func_02093cbc(0x11, var_r4);
    func_02093cbc(0xA, var_r4);
    func_02093cbc(0xB, var_r4);
    if ((data_0215cc6b != 0x55) && (data_0215cc6b != 0x42) && (data_0215cc6b != 0x41) && (data_0215cc6b != 0x5D)) {

    } else {
        func_02093cbc(7, var_r4);
    }
    func_02093d20(0x13, var_r4);
    func_02093d20(3, var_r4);
    func_02093d20(0xC, var_r4);
    func_02093d20(5, var_r4);
}
