#include "m2c.h"

M2C_UNK func_02009fec(s32);
M2C_UNK func_0200a03c(M2C_UNK);
s32 func_0200a054();
M2C_UNK func_0203f5bc();
M2C_UNK func_0203f5e4(s32);
M2C_UNK func_0203f908(M2C_UNK);
M2C_UNK func_0203f920();
M2C_UNK func_0203fa3c(M2C_UNK);

void func_0200a078(s32 arg0) {
    s32 temp_r4;

    temp_r4 = func_0200a054();
    func_0203f908(0);
    func_0203f920();
    func_0203f5bc();
    func_0200a03c(0);
    if (arg0 >= 0) {
        func_02009fec(temp_r4);
        func_02009fec(8);
        func_0203f5e4(temp_r4);
        return;
    }
    func_0203fa3c(0);
}
