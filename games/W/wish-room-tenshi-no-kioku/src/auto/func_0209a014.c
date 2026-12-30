#include "m2c.h"

s32 func_020bd26c();
void func_0209a014(void *arg0) {
    s64 tb;
    s64 ta;

    tb = (s64) M2C_FIELD(arg0, s32 *, 8) * M2C_FIELD(arg0, s32 *, 8) + 0x800;
    ta = (s64) M2C_FIELD(arg0, s32 *, 4) * M2C_FIELD(arg0, s32 *, 4) + 0x800;
    func_020bd26c((s32) (ta >> 0xC) + (s32) (tb >> 0xC));
}
