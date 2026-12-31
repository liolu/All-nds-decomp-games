/* compiler: 2.0/sp1p5 */
#include "m2c.h"

s32 func_0205fb50(u8 *arg0, s32 arg1, s32 arg2) {
    s32 v = (*(s32 (**)(void *, s32, s32)) (*(s32 *) arg0 + 0x1AC))(arg0, arg1, arg2);

    return (s32) ((((s64) v << 13) + 0x800) >> 12);
}
