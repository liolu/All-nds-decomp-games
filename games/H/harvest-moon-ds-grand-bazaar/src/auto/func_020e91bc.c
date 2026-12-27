#include "m2c.h"

s32 func_020b7448();                          /* extern */
M2C_UNK func_020e8b00();                     /* extern */
M2C_UNK func_020e8b7c();                            /* extern */
extern M2C_UNK data_0227e344;

s32 func_020e91bc(void) {
    if (M2C_FIELD(M2C_FIELD(&data_0227e344, void **, 4), s32 *, 0x40) != 6) {
        return 0;
    }
    func_020e8b00(3);
    if (func_020b7448(M2C_FIELD(&data_0227e344, void **, 4) + 0x1E00) == 2) {
        return 1;
    }
    func_020e8b7c();
    return 0;
}
