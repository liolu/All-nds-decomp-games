/* compiler: 2.0/sp1p5 */
#include "m2c.h"
extern "C" {
void func_02032f54(s32 arg0, s32 arg1, s32 arg2) {
    if (arg0 != 0) {
        *(volatile s8 *) 0x0400104D = arg1 | (arg2 << 4);
        return;
    }
    *(volatile s8 *) 0x0400004D = arg1 | (arg2 << 4);
}
}
