/* compiler: 2.0/sp1p5 */
#include "m2c.h"

void func_ov015_021dba64(s32 arg0, s32 arg1) {
    *(s32 *) 0x4001010 = (arg0 & 0x1FF) | (0x01FF0000 & (arg1 << 0x10));
}
