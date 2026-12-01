#include "m2c.h"

M2C_UNK func_0204c2dc(u16);
extern u16 data_021b0384;

u16 func_0204ce18(u16 *arg0) {
    u16 temp_r4;

    temp_r4 = *arg0;
    *arg0   = 0;
    data_021b0384 |= temp_r4;
    func_0204c2dc(temp_r4);
    return temp_r4;
}
