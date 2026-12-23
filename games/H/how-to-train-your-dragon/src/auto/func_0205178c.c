/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

u32 func_020517a8();                                /* extern */
extern M2C_UNK data_020e1508;

s32 func_0205178c(u32 arg0) {
    if (arg0 < func_020517a8()) {
        return *((M2C_UNK *) ((s8 *) &data_020e1508 + (arg0 * 4)));
    }
    return 0;
}
