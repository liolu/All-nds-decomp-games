/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

void func_0208efe4(void *arg0, s32 arg1) {
    if (M2C_FIELD(arg0, s32 *, 4) != 0) {
        M2C_FIELD(arg0, s32 *, 8) = (s32) (arg1 + 1);
    }
}
