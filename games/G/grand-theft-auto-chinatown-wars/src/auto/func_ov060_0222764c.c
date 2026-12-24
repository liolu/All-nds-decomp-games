/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov060_02227668();
void func_ov060_02227688();
extern M2C_UNK data_ov060_022293c0;

s32 func_ov060_0222764c(s32 arg0) {
    func_ov060_02227668(arg0);
    *(M2C_UNK *) arg0 = &data_ov060_022293c0;
    func_ov060_02227688(arg0 + 8);
    return arg0;
}
