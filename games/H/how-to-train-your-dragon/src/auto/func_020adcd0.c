/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02008e38();                                /* extern */
extern M2C_UNK data_020e240c;
extern M2C_UNK data_020e2454;

M2C_UNK *func_020adcd0(void) {
    if (func_02008e38() == 0) {
        return &data_020e240c;
    }
    return &data_020e2454;
}
