#include "m2c.h"

M2C_UNK func_02022864();                            /* extern */

void func_0201c008(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 8) != 0) {
        func_02022864();
    }
    M2C_FIELD(arg0, s16 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
}
