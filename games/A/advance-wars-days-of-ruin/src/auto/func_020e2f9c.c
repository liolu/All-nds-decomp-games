#include "m2c.h"

M2C_UNK func_02082040();                      /* extern */
M2C_UNK func_020e4ca0();                            /* extern */
extern M2C_UNK data_0212d1e8;

void *func_020e2f9c(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0212d1e8;
    if (M2C_FIELD(arg0, s32 *, 0x68) != 0) {
        func_02082040();
    }
    func_020e4ca0();
    func_02082040(arg0);
    return arg0;
}
