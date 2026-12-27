#include "m2c.h"

M2C_UNK func_02006fc4(); /* extern */
extern s32 data_ov006_02195080;

void func_ov006_0218c1e8(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2, s32 arg3, u16 arg4, s32 arg5) {
    func_02006fc4(arg0, data_ov006_02195080 + (arg5 * 8), arg1, arg2, arg3, (s32) arg4);
}
