#include "m2c.h"

M2C_UNK func_0202e8d4(); /* extern */
extern u16 data_020ffc44;

void func_02037ddc(void) {
    s32 var_r0;

    func_0202e8d4(0x3E8, 8, 0, 3, 1);
    func_0202e8d4(0x3E9, 9, 0, 3, 1);
    func_0202e8d4(0x3EA, 0xA, 0, 3, 1);
    func_0202e8d4(0x3EB, 0xB, 0, 3, 1);
    func_0202e8d4(0x3EC, 0xC, 0, 3, 1);
    if (data_020ffc44 == 1) {
        var_r0 = 0x3F3;
    } else {
        var_r0 = 0x3EE;
    }
    func_0202e8d4(var_r0, 0xD, 0, 3, 1);
    func_0202e8d4(0x3F4, 0xE, 0, 3, 1);
    func_0202e8d4(0x3F5, 0xF, 0, 3, 1);
}
