#include "m2c.h"

M2C_UNK func_02007204();              /* extern */
extern s32 data_020f8ebc;
extern M2C_UNK data_0210cba4;
extern M2C_UNK data_0210cc64;

void func_02035374(s32 arg0) {
    data_020f8ebc = arg0;
    func_02007204(&data_0210cc64, arg0);
    func_02007204(&data_0210cba4, arg0);
}
