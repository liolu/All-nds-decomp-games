#include "m2c.h"

extern s32 data_02086d5c;

void func_0200bf74(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0) == 2) {
        data_02086d5c = M2C_FIELD(arg0, s32 *, 4);
    }
}
