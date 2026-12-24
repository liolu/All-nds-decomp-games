/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov077_02225f44();
void func_ov077_02225f64();
extern M2C_UNK data_ov077_02227398;

s32 func_ov077_02225f28(s32 arg0) {
    func_ov077_02225f44(arg0);
    *(M2C_UNK *) arg0 = &data_ov077_02227398;
    func_ov077_02225f64(arg0 + 8);
    return arg0;
}
