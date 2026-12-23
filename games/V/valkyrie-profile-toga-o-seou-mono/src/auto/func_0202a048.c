#include "engine.h"
#include "m2c.h"

void func_0202a154(void *);

void func_0202a048(s32 arg0) {
    if (((s32) (M2C_FIELD(arg0, s32 *, 0x24) << 0x1F) >> 0x1F) == 0) {
        return;
    }
    func_0202a154((void *) arg0);
}
