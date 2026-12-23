#include "engine.h"
#include "m2c.h"

void func_02037440(void *);

s32 func_020374f4(s32 arg0) {
    if (M2C_FIELD(arg0, s32 *, 0xC4) == 1) {
        func_02037440((void *) arg0);
    }
    return M2C_FIELD(arg0, s32 *, 0xC4);
}
