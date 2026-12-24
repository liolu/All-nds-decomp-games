/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov070_0222d7b0();
void func_ov070_0222d7d0();
extern M2C_UNK data_ov070_0222fa54;

s32 func_ov070_0222d794(s32 arg0) {
    func_ov070_0222d7b0(arg0);
    *(M2C_UNK *) arg0 = &data_ov070_0222fa54;
    func_ov070_0222d7d0(arg0 + 8);
    return arg0;
}
