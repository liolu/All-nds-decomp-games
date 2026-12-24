/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020af2dc();
void func_ov063_0222d668();
extern M2C_UNK data_ov063_0222f850;

s32 func_ov063_0222d64c(s32 arg0) {
    func_020af2dc(arg0);
    func_ov063_0222d668(arg0 + 0x1C);
    *(M2C_UNK *) arg0 = &data_ov063_0222f850;
    return arg0;
}
