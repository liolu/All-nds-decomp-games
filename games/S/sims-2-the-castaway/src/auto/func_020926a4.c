#include "m2c.h"

M2C_UNK func_02098b80(void *, M2C_UNK, M2C_UNK, M2C_UNK, s32); /* extern */
extern M2C_UNK data_020bd234;

void *func_020926a4(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020bd234;
    M2C_FIELD(arg0, s16 *, 4)      = 0;
    M2C_FIELD(arg0, s16 *, 6)      = 0;
    M2C_FIELD(arg0, s16 *, 8)      = 0;
    func_02098b80(arg0 + 0xC, 0, 0, 0x100000, 0xC0000);
    return arg0;
}
