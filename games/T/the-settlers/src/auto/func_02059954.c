#include "m2c.h"

s32 func_02059f50();                        /* extern */
extern M2C_UNK data_0209b15c;

s32 func_02059954(void) {
    if (func_02059f50(M2C_FIELD(&data_0209b15c, u16 *, 0), M2C_FIELD(&data_0209b15c, u16 *, 2)) == 3) {
        return 1;
    }
    return 0;
}
