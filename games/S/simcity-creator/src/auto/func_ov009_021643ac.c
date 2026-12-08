/* compiler: 2.0/sp1p5 */
#include "m2c.h"

void func_ov009_021643ac(s32 arg0, s32 arg1, s32 arg2) {
    *(u16 *) 0x400100E = (*(u16 *) 0x400100E & 0x43) | (arg0 << 0xE) | 0x84 | (arg2 << 8) | (arg1 << 0xD);
}
