/* compiler: 2.0/sp1p5 */
#include "m2c.h"
typedef struct { u32 _p : 1; u32 f : 1; } BF1;
typedef struct { u32 _p : 2; u32 f : 1; } BF2;

s32 func_0205c6b0(void *arg0);

s32 func_02065fdc(u8 *arg0) {
    s32 b1;
    s32 b2;

    if (func_0205c6b0(arg0) == 0) {
        return 0;
    }
    b1 = ((BF1 *) (arg0 + 0x968))->f != 0;
    if (b1 == 1) {
        goto ret1;
    }
    b2 = ((BF2 *) (arg0 + 0x968))->f != 0;
    if (b2 != 1) {
        goto ret0;
    }
ret1:
    return 1;
ret0:
    return 0;
}
