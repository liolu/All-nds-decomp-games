#include "m2c.h"

void *func_02097770();                     /* extern */
extern M2C_UNK data_0211020c;

s16 func_020970e0(void) {
    return M2C_FIELD(func_02097770(&data_0211020c), s16 *, 4);
}
