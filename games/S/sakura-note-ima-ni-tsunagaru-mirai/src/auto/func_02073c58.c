/* compiler: 2.0/sp1p5 */
#include "m2c.h"

void func_02073c58(u8 *arg0) {
    u32 v;

    if (*(s32 *) (arg0 + 0x2F0) != 0) {
        return;
    }
    *(s32 *) (arg0 + 0x2F0) = func_0202d42c(0x9B5, (s32) &v);
    *(u32 *) (arg0 + 0x2F4) = v / 24;
}
