#include "m2c.h"

M2C_UNK func_02004ff4();                            /* extern */
M2C_UNK func_0209c8a4();                   /* extern */
extern M2C_UNK data_02100ddc;

s32 func_0200f6a0(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x48) != 0) {
        func_02004ff4();
        M2C_FIELD(arg0, s32 *, 0x48) = 0;
    }
    func_0209c8a4(&data_02100ddc);
    return 1;
}
