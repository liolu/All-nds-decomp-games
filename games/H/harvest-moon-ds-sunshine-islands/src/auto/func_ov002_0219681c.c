#include "m2c.h"

M2C_UNK func_02053f64();           /* extern */
M2C_UNK func_ov002_02196930();       /* extern */

void func_ov002_0219681c(void *arg0, s32 arg1, M2C_UNK arg2) {
    func_ov002_02196930(arg0, 0);
    func_02053f64(M2C_FIELD(arg0, s32 *, 4), arg2, arg1);
    M2C_FIELD(arg0, s32 *, 0x38) = arg1;
    M2C_FIELD(arg0, s8 *, 0x3F)  = 1;
}
