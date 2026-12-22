/* compiler: 1.2/b56 -thumb */
#include "m2c.h"

extern M2C_UNK data_020ef1c8;

void func_02014d84(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0) = (s32) M2C_FIELD(&data_020ef1c8, s32 *, 0);
    M2C_FIELD(arg0, s32 *, 4) = (s32) M2C_FIELD(&data_020ef1c8, s32 *, 4);
}
