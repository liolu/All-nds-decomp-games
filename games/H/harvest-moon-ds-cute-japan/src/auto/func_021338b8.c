/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_02133758();                            /* extern */
extern u8 data_022ea530;

s32 func_021338b8(void) {
    s32 temp_r0;

    temp_r0 = data_022ea530 & 1;
    if (temp_r0 != 0) {
        return temp_r0;
    }
    func_02133758();
    data_022ea530 |= 7;
    return (s32) &data_022ea530;
}
