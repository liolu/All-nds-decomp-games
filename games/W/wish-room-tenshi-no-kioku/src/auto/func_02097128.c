#include "m2c.h"

void *func_02097770();                     /* extern */
extern M2C_UNK data_0211020c;

s32 func_02097128(void) {
    return M2C_FIELD(func_02097770(&data_0211020c), s32 *, 0x14);
}
