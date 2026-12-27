#include "m2c.h"

M2C_UNK func_02087f18();                            /* extern */
s32 func_020b64cc(); /* extern */
extern s32 data_022700e0;
extern s32 data_022700e4;
extern M2C_UNK data_02270180;
extern M2C_UNK data_02270400;
extern M2C_UNK func_02088d80;

s32 func_02088d0c(void) {
    if (func_020b64cc(&func_02088d80, &data_02270180, (u16) data_022700e0, &data_02270400, (s32) (u16) data_022700e4, 3) ==
        2) {
        return 1;
    }
    func_02087f18();
    return 0;
}
