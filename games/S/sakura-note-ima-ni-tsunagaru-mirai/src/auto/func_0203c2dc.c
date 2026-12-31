/* compiler: 2.0/sp1p5 */
#include "m2c.h"

void func_0203c2dc(s32 *arg0) {
    s32 i;

    arg0[0x94 / 4] = 0;
    for (i = 0; i < 16; i++) {
        arg0[0x98 / 4 + i] = 0;
    }
    arg0[0xD8 / 4] = 0;
    for (i = 0; i < 16; i++) {
        arg0[0xDC / 4 + i] = 0;
    }
}
