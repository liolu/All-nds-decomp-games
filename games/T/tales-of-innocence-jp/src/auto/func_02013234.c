/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void *func_02013234(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x48) != 0) {
        return arg0 + 0x4C;
    }
    return NULL;
}
