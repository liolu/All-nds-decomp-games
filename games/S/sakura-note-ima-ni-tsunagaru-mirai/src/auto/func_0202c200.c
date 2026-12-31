/* compiler: 2.0/sp1p5 */
#include "m2c.h"

s32 func_02034098(void *arg0);

s32 func_0202c200(void *arg0) {
    s32 off;
    if (func_02034098(arg0) == 0) {
        off = 0;
    } else {
        off = *(s32 *) ((u8 *) arg0 + 0x14) * 0xC0;
    }
    return *(s32 *) ((u8 *) arg0 + 0x4) + off;
}
