#include "m2c.h"

void func_02098d30();
s32 func_02098dd4(s32 arg0, s32 arg1, s32 arg2) {
    s64 t;

    func_02098d30(arg0);
    t             = (s64) * (s32 *) arg1 * *(s32 *) arg2 + 0x800;
    *(s32 *) arg0 = (s32) (t >> 0xC);
    return (s32) (t >> 0x20);
}
