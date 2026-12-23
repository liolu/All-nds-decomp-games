/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_020e2b90(void) {
    if (*(u16 *) 0x02FFFC30 != 0xFFFF) {
        return 1;
    }
    return 0;
}
