/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov108_0222bf5c();
void func_ov108_0222bf7c();
extern M2C_UNK data_ov108_0222e290;

s32 func_ov108_0222bf40(s32 arg0) {
    func_ov108_0222bf5c(arg0);
    *(M2C_UNK *) arg0 = &data_ov108_0222e290;
    func_ov108_0222bf7c(arg0 + 8);
    return arg0;
}
