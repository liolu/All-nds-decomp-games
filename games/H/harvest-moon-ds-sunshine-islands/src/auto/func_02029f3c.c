#include "m2c.h"

M2C_UNK func_0202ac54();                            /* extern */
M2C_UNK func_0202ac84();                      /* extern */
extern M2C_UNK data_020bc330;
extern M2C_UNK data_020ec860;

void *func_02029f3c(void *arg0) {
    func_0202ac54();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020bc330;
    M2C_FIELD(arg0, s8 *, 4)       = 0;
    M2C_FIELD(arg0, s32 *, 8)      = 0;
    func_0202ac84(arg0 + 0x14);
    M2C_FIELD(&data_020ec860, s32 *, 4) = 0x5000;
    return arg0;
}
