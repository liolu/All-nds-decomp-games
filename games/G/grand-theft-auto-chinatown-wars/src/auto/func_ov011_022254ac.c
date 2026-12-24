/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov011_022254c8();
void func_ov011_022254e8();
extern M2C_UNK data_ov011_02227138;

s32 func_ov011_022254ac(s32 arg0) {
    func_ov011_022254c8(arg0);
    *(M2C_UNK *) arg0 = &data_ov011_02227138;
    func_ov011_022254e8(arg0 + 8);
    return arg0;
}
