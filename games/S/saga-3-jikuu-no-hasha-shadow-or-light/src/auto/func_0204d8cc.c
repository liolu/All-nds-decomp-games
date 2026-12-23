/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

void func_0204d8cc(void *arg0, void *arg1) {
    M2C_FIELD(arg0, s16 *, 4) = (s16) (M2C_FIELD(arg0, s16 *, 4) - M2C_FIELD(arg1, s16 *, 4));
    M2C_FIELD(arg0, s16 *, 6) = (s16) (M2C_FIELD(arg0, s16 *, 6) - M2C_FIELD(arg1, s16 *, 6));
}
