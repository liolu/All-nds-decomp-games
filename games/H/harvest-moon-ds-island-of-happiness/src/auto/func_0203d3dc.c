#include "m2c.h"

M2C_UNK func_0203e0b0();                            /* extern */
M2C_UNK func_0203e0e0();                      /* extern */
extern M2C_UNK data_020cf7d4;
extern M2C_UNK data_02107c90;

void *func_0203d3dc(void *arg0) {
    func_0203e0b0();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020cf7d4;
    M2C_FIELD(arg0, s8 *, 4)       = 0;
    M2C_FIELD(arg0, s32 *, 8)      = 0;
    func_0203e0e0(arg0 + 0x14);
    M2C_FIELD(&data_02107c90, s32 *, 4) = 0x5000;
    return arg0;
}
