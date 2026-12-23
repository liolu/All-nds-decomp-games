/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void *func_02007800(void *arg0) {
    if (M2C_FIELD(arg0, u16 *, 0x428) != 0) {
        return arg0 + 0x428;
    }
    return NULL;
}
