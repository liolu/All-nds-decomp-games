#include "m2c.h"

M2C_UNK func_0200f108();                            /* extern */
s32 func_02010a74();              /* extern */
extern M2C_UNK data_020f57fc;
extern M2C_UNK data_020f58f0;

void func_02035d54(void) {
    func_0200f108();
    M2C_FIELD(&data_020f57fc, s32 *, 0x18) = func_02010a74(&data_020f58f0, 0x58000);
    M2C_FIELD(&data_020f57fc, s32 *, 0x14) = 0;
    M2C_FIELD(&data_020f57fc, s32 *, 0xC)  = 0;
}
