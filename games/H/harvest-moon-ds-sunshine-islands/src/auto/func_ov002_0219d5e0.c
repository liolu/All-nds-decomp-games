#include "m2c.h"

M2C_UNK func_0208c03c();                 /* extern */
M2C_UNK func_ov002_021a6964();                      /* extern */
M2C_UNK func_ov002_021c5abc();              /* extern */
extern s32 data_020ec870;

void func_ov002_0219d5e0(void *arg0) {
    s32 temp_r4;

    if (M2C_FIELD(arg0, s32 *, 0x5C) != 0) {
        func_ov002_021a6964();
    }
    temp_r4 = data_020ec870;
    func_ov002_021c5abc(M2C_FIELD(arg0, s32 *, 0x6C), temp_r4);
    func_0208c03c(arg0, temp_r4);
}
