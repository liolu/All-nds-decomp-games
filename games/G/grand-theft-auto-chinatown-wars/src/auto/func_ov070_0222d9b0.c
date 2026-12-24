/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020af2dc();
void func_ov070_0222d9cc();
extern M2C_UNK data_ov070_0222fe44;

s32 func_ov070_0222d9b0(s32 arg0) {
    func_020af2dc(arg0);
    func_ov070_0222d9cc(arg0 + 0x1C);
    *(M2C_UNK *) arg0 = &data_ov070_0222fe44;
    return arg0;
}
