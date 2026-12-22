#include "m2c.h"

M2C_UNK func_0206c290();                   /* extern */
M2C_UNK func_0206c624(); /* extern */
extern M2C_UNK data_022b64a0;
extern M2C_UNK data_022b7d78;
extern M2C_UNK data_022b81ac;
extern M2C_UNK func_02066c0c;

s32 func_020664b8(void) {
    M2C_FIELD(&data_022b7d78, s32 *, 0)   = 0;
    M2C_FIELD(&data_022b7d78, s32 *, 8)   = 0;
    M2C_FIELD(&data_022b7d78, s8 *, 0x24) = 0;
    M2C_FIELD(&data_022b7d78, s8 *, 0x25) = 0;
    func_0206c624(&data_022b81ac, &func_02066c0c, 0, &data_022b81ac, 0x400, M2C_FIELD(&data_022b64a0, u8 *, 0x691) + 1);
    func_0206c290(&data_022b81ac);
    return 0;
}
