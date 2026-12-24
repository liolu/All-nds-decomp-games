/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov028_02221080();
void func_ov028_022210a0();
extern M2C_UNK data_ov028_0222144c;

s32 func_ov028_02221064(s32 arg0) {
    func_ov028_02221080(arg0);
    *(M2C_UNK *) arg0 = &data_ov028_0222144c;
    func_ov028_022210a0(arg0 + 8);
    return arg0;
}
