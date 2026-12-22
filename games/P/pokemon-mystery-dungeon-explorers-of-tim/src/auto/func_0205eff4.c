#include "m2c.h"

M2C_UNK func_02002b88();                   /* extern */
M2C_UNK func_02002d6c();                   /* extern */
extern M2C_UNK data_020a9468;
extern M2C_UNK data_022b52e4;

u16 func_0205eff4(void) {
    u16 temp_r4;

    func_02002b88(&data_020a9468);
    temp_r4 = M2C_FIELD(&data_022b52e4, u16 *, 0xB4);
    func_02002d6c(&data_020a9468);
    return temp_r4;
}
