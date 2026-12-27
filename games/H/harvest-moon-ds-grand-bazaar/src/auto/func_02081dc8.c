#include "m2c.h"

M2C_UNK func_0206c2f4();              /* extern */
M2C_UNK func_0206c30c();              /* extern */
M2C_UNK func_020c4064();     /* extern */
extern s8 data_0215876c;
extern M2C_UNK data_0215876e;
extern M2C_UNK data_021650d8;
extern M2C_UNK data_021650f8;
extern M2C_UNK data_02165118;

void func_02081dc8(void) {
    s32 var_r7;

    func_020c4064(&data_0215876e, 0, 0xDF2);
    var_r7 = 0;
    do {
        func_0206c30c(&data_02165118, var_r7);
        func_0206c30c(&data_021650f8, var_r7);
        func_0206c30c(&data_021650d8, var_r7);
        func_0206c2f4(&data_021650d8, var_r7);
        var_r7 += 1;
    } while (var_r7 < 0xFF);
    func_0206c2f4(&data_02165118, 0);
    func_0206c2f4(&data_021650f8, 0);
    data_0215876c = 0;
}
