/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

void func_02044364(void *arg0, void *arg1) {
    M2C_FIELD(arg0, s16 *, 0) = (s16) M2C_FIELD(arg1, s16 *, 0x30);
    M2C_FIELD(arg0, s16 *, 2) = (s16) M2C_FIELD(arg1, s16 *, 0x32);
}
