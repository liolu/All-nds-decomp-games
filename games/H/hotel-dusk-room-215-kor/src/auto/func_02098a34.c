#include "m2c.h"

void *func_020991cc();                     /* extern */
extern M2C_UNK data_021105f8;

s32 func_02098a34(void) {
    return M2C_FIELD(func_020991cc(&data_021105f8), s32 *, 0x14);
}
