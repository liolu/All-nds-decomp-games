#include "m2c.h"

M2C_UNK func_0207ab28();                            /* extern */

void func_0209d0e0(void *arg0) {
    if (M2C_FIELD(arg0, s8 **, 8) == NULL) {
        func_0207ab28();
    }
    *M2C_FIELD(arg0, s8 **, 8) = 0;
    M2C_FIELD(arg0, M2C_UNK(**)(s32), 0xC)(M2C_FIELD(arg0, s32 *, 4));
}
