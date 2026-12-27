#include "m2c.h"

s32 func_020b4e1c();                                /* extern */
extern M2C_UNK data_022726c0;

s32 func_020b52dc(void) {
    if (func_020b4e1c() != 0) {
        return 0;
    }
    return M2C_FIELD(M2C_FIELD(&data_022726c0, void **, 4), s32 *, 4);
}
