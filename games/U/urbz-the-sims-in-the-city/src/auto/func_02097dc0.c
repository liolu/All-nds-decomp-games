/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_0204d964();                        /* extern */
M2C_UNK func_02095450();                          /* extern */
M2C_UNK func_02098388();                            /* extern */
M2C_UNK func_02098420();                         /* extern */
extern M2C_UNK data_02147520;
extern M2C_UNK data_02148678;

void func_02097dc0(u16 arg0) {
    s32 temp_r0;
    s32 var_r4;

    if (arg0 == M2C_FIELD(&data_02148678, u16 *, 0x20)) {
        return;
    }
    temp_r0 = M2C_FIELD(&data_02148678, s32 *, 0x14) & 4;
    if (temp_r0 != 0) {
        var_r4 = 1;
    } else {
        var_r4 = 0;
        func_02098420(temp_r0);
    }
    M2C_FIELD(&data_02148678, u16 *, 0x20) = arg0;
    M2C_FIELD(&data_02148678, u16 *, 0x1E) = (u16) ((func_0204d964(0xFFB0FF, arg0) + 0x10) & ~0x1F);
    M2C_FIELD(&data_02148678, s32 *, 8)    = func_0204d964(0xFFB0FF, M2C_FIELD(&data_02148678, u16 *, 0x1E));
    func_02095450(M2C_FIELD(&data_02147520, u8 *, 0x21));
    if (var_r4 != 0) {
        return;
    }
    func_02098388();
}
