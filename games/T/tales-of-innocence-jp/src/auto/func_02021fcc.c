/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void *func_02021fcc(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x30) != 0) {
        return arg0 + 0xD90;
    }
    return NULL;
}
