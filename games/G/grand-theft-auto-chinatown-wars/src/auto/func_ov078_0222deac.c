/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov078_0222dec8();
void func_ov078_0222dee8();
extern M2C_UNK data_ov078_02231bd4;

s32 func_ov078_0222deac(s32 arg0) {
    func_ov078_0222dec8(arg0);
    *(M2C_UNK *) arg0 = &data_ov078_02231bd4;
    func_ov078_0222dee8(arg0 + 8);
    return arg0;
}
