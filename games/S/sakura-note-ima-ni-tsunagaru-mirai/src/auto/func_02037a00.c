/* compiler: 2.0/sp1p5 */
#include "m2c.h"

s32 func_02037a00(s32 arg0, s32 arg1, void *arg2) {
    s32 t;

    if (arg1 == -0xC) {
        u32 x = M2C_FIELD(arg2, u32 *, 4);
        return (s32) (x + (x >> 0x1F)) >> 1;
    }
    t = M2C_FIELD(arg2, s32 *, 0);
    if (t == 1 || t == 3) {
        if (arg1 < 0x100) {
            return M2C_FIELD(arg2, s32 *, 0xC);
        }
        return M2C_FIELD(arg2, s32 *, 4);
    }
    return M2C_FIELD(arg2, s32 *, 4);
}
