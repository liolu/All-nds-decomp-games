/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020515b8(); /* extern */
extern M2C_UNK data_021e1a3c;
extern M2C_UNK data_021e1e3c;
extern M2C_UNK data_021e1fbc;

void func_ov117_0223b318(void) {
    if ((M2C_FIELD(&data_021e1a3c, s32 *, 4) != 0) &&
        ((M2C_FIELD(&data_021e1fbc, s32 *, 0x2C) == 0) || (M2C_FIELD(&data_021e1e3c, s32 *, 0x60) == 0))) {
        func_020515b8(&data_021e1a3c, M2C_FIELD(&data_021e1a3c, s32 *, 8), 0, 0, 0, 0);
    }
}
