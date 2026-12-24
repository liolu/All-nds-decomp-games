/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov103_0222c72c();
void func_ov103_0222c74c();
extern M2C_UNK data_ov103_0222eb48;

s32 func_ov103_0222c710(s32 arg0) {
    func_ov103_0222c72c(arg0);
    *(M2C_UNK *) arg0 = &data_ov103_0222eb48;
    func_ov103_0222c74c(arg0 + 8);
    return arg0;
}
