#include "m2c.h"

M2C_UNK func_02087eb4();                     /* extern */
M2C_UNK func_02087f18();                            /* extern */
s32 func_020b742c();              /* extern */
extern M2C_UNK data_0226ed20;
extern M2C_UNK data_0226eda0;

s32 func_02088ecc(void) {
    if (M2C_FIELD(&data_0226ed20, s32 *, 0x10) == 6) {
        return 1;
    }
    if (M2C_FIELD(&data_0226ed20, s32 *, 0x10) != 4) {
        return 0;
    }
    func_02087eb4(6);
    if (func_020b742c(&data_0226eda0, 0xD) == 0) {
        return 1;
    }
    func_02087f18();
    return 0;
}
