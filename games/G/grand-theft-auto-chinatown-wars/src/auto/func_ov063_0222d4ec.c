/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov063_0222e1c4();
void func_ov063_0222d514();
void func_020a2a3c();
extern M2C_UNK data_ov063_0222f498;

s32 func_ov063_0222d4ec(s32 arg0) {
    func_ov063_0222e1c4(arg0);
    *(M2C_UNK *) arg0 = &data_ov063_0222f498;
    func_ov063_0222d514(arg0 + 0x34);
    func_020a2a3c(arg0 + 0x88, 0, 0);
    return arg0;
}
