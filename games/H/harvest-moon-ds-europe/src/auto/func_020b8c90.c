#include "m2c.h"

M2C_UNK func_020ba3a0(void *, s32);                 /* extern */
extern M2C_UNK data_0218a368;
extern s32 data_021c0e20;

void *func_020b8c90(void *arg0) {
    func_020ba3a0(arg0, data_021c0e20 + 0x2C);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0218a368;
    M2C_FIELD(arg0, s32 *, 8)      = (s32) (data_021c0e20 + 0x108);
    return arg0;
}
