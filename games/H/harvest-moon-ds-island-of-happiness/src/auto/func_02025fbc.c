#include "m2c.h"

s32 func_02025afc();                                /* extern */
extern M2C_UNK data_020ebf00;

s32 func_02025fbc(void) {
    if (func_02025afc() != 0) {
        return 0;
    }
    return M2C_FIELD(M2C_FIELD(&data_020ebf00, void **, 4), s32 *, 4);
}
