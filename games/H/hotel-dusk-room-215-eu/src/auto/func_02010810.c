#include "m2c.h"

M2C_UNK func_02004ff4();                         /* extern */
M2C_UNK func_0209c8a4();                   /* extern */
extern M2C_UNK data_02100ddc;

s32 func_02010810(void *arg0) {
    func_0209c8a4(&data_02100ddc);
    func_02004ff4(M2C_FIELD(arg0, s32 *, 0x3C));
    M2C_FIELD(arg0, s32 *, 0x3C) = 0;
    return 1;
}
