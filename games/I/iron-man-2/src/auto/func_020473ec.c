/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void *func_020d81c4();                              /* extern */

s32 func_020473ec(void) {
    if (M2C_FIELD(func_020d81c4(), s16 *, 0xA4) != 0) {
        return 1;
    }
    return 0;
}
