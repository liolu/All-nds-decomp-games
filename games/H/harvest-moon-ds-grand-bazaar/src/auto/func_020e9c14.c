#include "m2c.h"

s32 func_020b5c70();                       /* extern */
M2C_UNK func_020c6ee4();                            /* extern */
M2C_UNK func_020e8b00();                     /* extern */
extern M2C_UNK data_0227e344;
extern M2C_UNK func_020e9330;

s32 func_020e9c14(void) {
    if (M2C_FIELD(M2C_FIELD(&data_0227e344, void **, 4), s32 *, 0x40) != 1) {
        func_020c6ee4();
    }
    func_020e8b00(3);
    if (func_020b5c70(&func_020e9330) == 2) {
        return 1;
    }
    func_020e8b00(9);
    return 0;
}
