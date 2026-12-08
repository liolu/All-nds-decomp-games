/* compiler: 2.0/sp1p5 */
#include "m2c.h"

void func_ov011_02163cec(s32 arg0) {
    *(u16 *) 0x04000304 = (*(u16 *) 0x04000304 & ~0x8000) | (arg0 << 0xF);
}
