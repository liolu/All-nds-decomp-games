#include "m2c.h"

void *func_02097768();                     /* extern */
extern M2C_UNK data_0211018c;

s32 func_02097120(void) {
    return M2C_FIELD(func_02097768(&data_0211018c), s32 *, 0x14);
}
