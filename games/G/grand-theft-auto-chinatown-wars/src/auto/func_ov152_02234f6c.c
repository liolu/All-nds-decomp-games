/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020086e4(); /* extern */
s32 func_02008758(); /* extern */
extern M2C_UNK data_02178a20;
extern M2C_UNK data_02178a30;
extern M2C_UNK data_ov152_0223a654;
extern M2C_UNK data_ov152_0223a674;
extern M2C_UNK data_ov152_0223a694;
extern M2C_UNK data_ov152_0223a6b0;

void func_ov152_02234f6c(void *arg0) {
    s32 var_r0;

    if (M2C_FIELD(&data_02178a20, u8 *, 0xD) != 0) {
        var_r0 = func_02008758(&data_02178a30, 1, 2, &data_ov152_0223a654, &data_ov152_0223a674, 0x20, 0x20, 0);
    } else {
        var_r0 = func_02008758(&data_02178a30, 1, 2, &data_ov152_0223a694, &data_ov152_0223a6b0, 0x20, 0x20, 0);
    }
    M2C_FIELD(arg0, s32 *, 0x90) = var_r0;
    func_020086e4(&data_02178a30, 1, 2, 1, 1);
}
