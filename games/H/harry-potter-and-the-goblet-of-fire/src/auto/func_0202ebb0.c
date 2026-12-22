/* compiler: 1.2/b56 -thumb */
#include "m2c.h"

void func_0202ebb0(void *arg0, void *arg1) {
    M2C_FIELD(arg0, s32 *, 0)     = (s32) M2C_FIELD(arg1, s32 *, 0);
    M2C_FIELD(arg0, s32 *, 4)     = (s32) M2C_FIELD(arg1, s32 *, 4);
    M2C_FIELD(arg0, s16 *, 8)     = 0;
    M2C_FIELD(arg0, void **, 0xC) = (void *) (arg1 + 0xC);
}
