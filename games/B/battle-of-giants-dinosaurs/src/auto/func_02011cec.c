/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

u32 func_02011cec(void) {
    return (u32) (0xE000 & *(s32 *) 0x04001000) >> 0xD;
}
