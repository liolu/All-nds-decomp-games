/* compiler: 2.0/sp1p5 -O2,p */
#include "m2c.h"

M2C_UNK func_02047a5c();       /* extern */
M2C_UNK func_02067238();       /* extern */
M2C_UNK func_020bc2a0();            /* extern */
M2C_UNK func_020bc564();                            /* extern */
M2C_UNK func_020bc578();                     /* extern */
M2C_UNK func_020bc58c();                     /* extern */
M2C_UNK func_020bc5a4();                     /* extern */
M2C_UNK func_020bc5bc();                     /* extern */
M2C_UNK func_020bc5d4();                     /* extern */
M2C_UNK func_020bc5ec();                     /* extern */
M2C_UNK func_020bc600();                     /* extern */
M2C_UNK func_020bc704();                     /* extern */
M2C_UNK func_020bc808();                     /* extern */
M2C_UNK func_020bc910();                     /* extern */
extern M2C_UNK data_020ce52c;

void func_020bbde8(M2C_UNK arg0) {
    u8 var_r8;

    func_020bc564();
    func_020bc578(arg0);
    func_020bc58c(arg0);
    func_020bc5a4(arg0);
    func_020bc5bc(arg0);
    func_020bc5d4(arg0);
    func_020bc5ec(arg0);
    func_020bc2a0(arg0, 0xFF);
    func_02047a5c(arg0, 0x202, 1);
    func_020bc600(0);
    func_020bc704(0);
    func_020bc808(0);
    func_020bc910(0);
    func_02047a5c(arg0, 0x212, 0);
    func_02047a5c(arg0, 0x215, 0);
    func_02047a5c(arg0, 0x214, 0);
    func_02047a5c(arg0, 0x213, 0);
    var_r8 = 0;
    do {
        func_02067238((var_r8 * 0xC) + (s32) &data_020ce52c, 2, 0, var_r8);
        var_r8 += 1;
    } while ((u32) var_r8 < 6U);
}
