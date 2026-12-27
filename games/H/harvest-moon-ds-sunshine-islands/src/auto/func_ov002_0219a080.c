#include "m2c.h"

M2C_UNK func_0208c03c();                 /* extern */
M2C_UNK func_ov002_0219a948();              /* extern */
M2C_UNK func_ov002_0219acf8();              /* extern */
M2C_UNK func_ov002_0219b154();              /* extern */
extern s32 data_020ec870;

void func_ov002_0219a080(void *arg0) {
    s32 temp_r4;

    temp_r4 = data_020ec870;
    func_0208c03c(arg0, temp_r4);
    func_ov002_0219a948(M2C_FIELD(arg0, s32 *, 0x6C), temp_r4);
    func_ov002_0219b154(M2C_FIELD(arg0, s32 *, 0x70), temp_r4);
    func_ov002_0219acf8(M2C_FIELD(arg0, s32 *, 0x68), temp_r4);
    func_ov002_0219acf8(M2C_FIELD(arg0, s32 *, 0x68) + 0x20, temp_r4);
}
