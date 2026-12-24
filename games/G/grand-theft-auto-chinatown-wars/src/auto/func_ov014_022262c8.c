/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov014_022262e4();
void func_ov014_02226304();
extern M2C_UNK data_ov014_02227d38;

s32 func_ov014_022262c8(s32 arg0) {
    func_ov014_022262e4(arg0);
    *(M2C_UNK *) arg0 = &data_ov014_02227d38;
    func_ov014_02226304(arg0 + 8);
    return arg0;
}
