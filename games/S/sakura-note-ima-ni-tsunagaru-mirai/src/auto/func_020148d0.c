#include "m2c.h"

s32 func_02014ed0();
s32 func_02014644();
s32 func_020148d0(s32 arg0) {
    if (func_02014ed0() == 0) {
        return 0;
    }
    return func_02014644(0x10, (s32) (u16) arg0, 0);
}
