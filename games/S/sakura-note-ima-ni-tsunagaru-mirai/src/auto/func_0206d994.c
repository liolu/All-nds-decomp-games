/* compiler: 2.0/sp1p5 */
#include "m2c.h"

typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec12;

s32 func_0200978c();

s32 func_0206d994(s32 arg0, Vec12 *arg1, Vec12 *arg2) {
    Vec12 b;
    Vec12 a;

        a = *arg2;
    b = *arg1;
    return (s32) (u16) (func_0200978c(a.y - b.y, a.x - b.x) - 0x4000);
}
