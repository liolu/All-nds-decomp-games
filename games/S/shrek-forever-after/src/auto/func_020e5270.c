/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_020e3c84(); /* extern */
M2C_UNK func_020e51fc();                            /* extern */
extern M2C_UNK data_0214d37c;

void func_020e5270(s32 arg0, s32 arg1, s32 arg2) {
    func_020e51fc();
    func_020e3c84(arg0, &data_0214d37c, arg1, arg1 + arg2, 0);
}
