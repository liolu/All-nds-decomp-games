/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_020093b4();              /* extern */
M2C_UNK func_02057b98();        /* extern */
extern M2C_UNK data_020f0d1c;
extern M2C_UNK data_0213bd14;

void func_020090c0(s32 arg0) {
    func_020093b4(&data_0213bd14, arg0);
    func_02057b98(&data_0213bd14, &data_020f0d1c);
}
