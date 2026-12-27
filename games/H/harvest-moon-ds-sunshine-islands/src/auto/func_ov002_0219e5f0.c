#include "m2c.h"

M2C_UNK func_0208c03c();                 /* extern */
M2C_UNK func_ov002_0219f16c();              /* extern */
extern s32 data_020ec870;

void func_ov002_0219e5f0(void *arg0) {
    s32 temp_r4;

    temp_r4 = data_020ec870;
    func_0208c03c(arg0, temp_r4);
    func_ov002_0219f16c(M2C_FIELD(arg0, s32 *, 0x5C), temp_r4);
}
