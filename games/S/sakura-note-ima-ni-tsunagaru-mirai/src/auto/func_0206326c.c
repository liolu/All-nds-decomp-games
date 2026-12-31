/* compiler: 2.0/sp1p5 */
#include "m2c.h"

typedef void (*VFn326c)(void *, s32);

void func_0206326c(void *arg0, u32 arg1) {
    s32 mode;

    mode = 1;
    switch (arg1) {
    case 0:
    case 1:
        mode = 1;
        break;
    case 2:
        mode = 2;
        break;
    case 3:
        break;
    default:
        break;
    }
    (*(VFn326c *) (*(u8 **) arg0 + 0x134))(arg0, mode);
}
