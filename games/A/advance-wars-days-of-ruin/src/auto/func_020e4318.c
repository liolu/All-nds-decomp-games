#include "m2c.h"

M2C_UNK func_02082040();                      /* extern */
M2C_UNK func_020e35cc();                            /* extern */
extern M2C_UNK data_0212da10;

void *func_020e4318(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0212da10;
    if (M2C_FIELD(arg0, s32 *, 0x44) != 0) {
        func_020e35cc();
    }
    func_02082040(arg0);
    return arg0;
}
