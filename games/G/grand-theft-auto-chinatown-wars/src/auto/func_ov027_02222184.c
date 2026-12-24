/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov027_022221a0();
void func_ov027_022221c0();
extern M2C_UNK data_ov027_02222824;

s32 func_ov027_02222184(s32 arg0) {
    func_ov027_022221a0(arg0);
    *(M2C_UNK *) arg0 = &data_ov027_02222824;
    func_ov027_022221c0(arg0 + 8);
    return arg0;
}
