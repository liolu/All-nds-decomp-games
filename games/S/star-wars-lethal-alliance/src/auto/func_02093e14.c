#include "m2c.h"

M2C_UNK func_01ff9550();           /* extern */
extern M2C_UNK data_020e1b58;
extern M2C_UNK data_020e27f4;
extern M2C_UNK data_020e2a10;

void *func_02093e14(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020e27f4;
    M2C_FIELD(arg0, s32 *, 4)      = arg1;
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020e2a10;
    func_01ff9550(arg0 + 8, &data_020e1b58);
    return arg0;
}
