#include "m2c.h"

M2C_UNK func_02066440(void *, s32);                 /* extern */
s32 func_020a0040(s32, s32);                        /* extern */
extern M2C_UNK data_020d6048;

void func_02066fcc(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x1D0) == 1) {
        func_02066440(arg0, func_020a0040(M2C_FIELD(&data_020d6048, s32 *, 0x158), 0xC9E));
        return;
    }
    func_02066440(arg0, func_020a0040(M2C_FIELD(&data_020d6048, s32 *, 0x158), 0xC9F));
}
