#include "m2c.h"

void *func_02099268();                     /* extern */
extern M2C_UNK data_02113694;

s32 func_02098ad0(void) {
    return M2C_FIELD(func_02099268(&data_02113694), s32 *, 0x14);
}
