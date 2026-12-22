#include "m2c.h"

s32 func_02011450();                                /* extern */
extern M2C_UNK data_02130660;

s32 func_02011910(void) {
    if (func_02011450() != 0) {
        return 0;
    }
    return M2C_FIELD(M2C_FIELD(&data_02130660, void **, 4), s32 *, 4);
}
