/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02008e38();                                /* extern */
extern M2C_UNK data_020e23c4;
extern M2C_UNK data_020e23d6;

M2C_UNK *func_020adcb4(void) {
    if (func_02008e38() == 0) {
        return &data_020e23d6;
    }
    return &data_020e23c4;
}
