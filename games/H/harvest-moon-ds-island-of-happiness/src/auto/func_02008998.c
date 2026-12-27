#include "m2c.h"

M2C_UNK func_02015094(); /* extern */
M2C_UNK func_020150c8();        /* extern */
M2C_UNK func_02015454(); /* extern */
extern M2C_UNK data_020e21f8;
extern M2C_UNK data_020e2244;
extern M2C_UNK data_020e22b4;
extern M2C_UNK data_020e2328;
extern M2C_UNK data_020e2358;

void func_02008998(void) {
    func_02015454(&data_020e22b4, &data_020e2244, &data_020e2328);
    func_02015094(&data_020e2328, &data_020e2328, M2C_FIELD(&data_020e21f8, s32 *, 0xEC),
                  M2C_FIELD(&data_020e21f8, s32 *, 0xF0), M2C_FIELD(&data_020e21f8, s32 *, 0xF4));
    func_020150c8(&data_020e2328, &data_020e2358);
}
