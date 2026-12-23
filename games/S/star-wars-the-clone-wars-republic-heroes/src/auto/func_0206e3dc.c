/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0206e41c();                 /* extern */

void func_0206e3dc(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 8) != 0) {
        do {
            func_0206e41c(arg0, 0);
        } while (M2C_FIELD(arg0, s32 *, 8) != 0);
    }
}
