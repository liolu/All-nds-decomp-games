#include "m2c.h"

s32 func_0209e1fc();                                /* extern */
extern M2C_UNK data_021d7040;

s32 func_0209e6bc(void) {
    if (func_0209e1fc() != 0) {
        return 0;
    }
    return M2C_FIELD(M2C_FIELD(&data_021d7040, void **, 4), s32 *, 4);
}
