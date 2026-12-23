/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02006c90();                                /* extern */
extern M2C_UNK data_020a8714;

s32 func_02021c64(s32 arg0) {
    if ((arg0 >= 0x194) && (arg0 <= 0x1A5)) {
        return func_02006c90();
    }
    return *((M2C_UNK *) ((s8 *) &data_020a8714 + ((arg0 - 0xC3) * 4)));
}
