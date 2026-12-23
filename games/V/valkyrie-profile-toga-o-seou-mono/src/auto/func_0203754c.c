#include "engine.h"
#include "m2c.h"

void func_02037440(void *);

s32 func_0203754c(s32 arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x15C) == 1) {
        func_02037440((void *) arg0);
    }
    return M2C_FIELD(arg0, s32 *, 0x15C);
}
