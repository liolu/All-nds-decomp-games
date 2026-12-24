/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020af2dc();
void func_020a297c();
void func_020aa740();
void func_ov078_0222e5cc();
extern M2C_UNK data_ov078_02231dcc;

s32 func_ov078_0222e5a0(s32 arg0) {
    func_020af2dc(arg0);
    *(M2C_UNK *) arg0 = &data_ov078_02231dcc;
    func_020a297c(arg0 + 0x1C);
    func_020aa740(arg0 + 0x24);
    func_ov078_0222e5cc(arg0 + 0x30);
    return arg0;
}
