/* compiler: 1.2/sp2p3 -nointerworking */
#include "m2c.h"

void func_0202dd48();
void func_0202e5e0();
M2C_UNK func_0202b1a0();                         /* extern */
extern M2C_UNK data_020d44a8;

void func_02021ae8(s32 arg0) {
    M2C_UNK *var_r5_2;
    s32 var_r4_2;
    s32 var_r5;

    func_0202dd48();
    var_r5 = 0;
    do {
        func_0202b1a0((arg0 + 0x38 + var_r5 * 4));
        var_r5 += 1;
    } while (var_r5 < 0xA);
    var_r5_2 = &data_020d44a8;
    var_r4_2 = 0;
    do {
        func_0202e5e0(var_r5_2);
        var_r4_2 += 1;
        var_r5_2 = (M2C_UNK *) ((s8 *) var_r5_2 + 0x68);
    } while (var_r4_2 < 2);
}
