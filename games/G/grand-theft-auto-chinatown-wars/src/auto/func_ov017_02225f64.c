/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov017_02225f80();
void func_ov017_02225fa0();
extern M2C_UNK data_ov017_022274e8;

s32 func_ov017_02225f64(s32 arg0) {
    func_ov017_02225f80(arg0);
    *(M2C_UNK *) arg0 = &data_ov017_022274e8;
    func_ov017_02225fa0(arg0 + 8);
    return arg0;
}
