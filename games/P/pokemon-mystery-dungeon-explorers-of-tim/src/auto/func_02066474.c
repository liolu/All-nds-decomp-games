#include "m2c.h"

M2C_UNK func_020665a8();   /* extern */
extern M2C_UNK data_022b54a0;

s32 func_02066474(void) {
    if (M2C_FIELD(&data_022b54a0, u16 *, 0x74) != 0) {
        func_020665a8(0, 0, 0);
    }
    return 0;
}
