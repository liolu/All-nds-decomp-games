#include "m2c.h"

M2C_UNK func_0206426c();                            /* extern */
extern M2C_UNK data_020bc540;

void *func_020641e4(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020bc540;
    if (M2C_FIELD(arg0, u8 *, 4) != 0) {
        func_0206426c(arg0);
    }
    return arg0;
}
