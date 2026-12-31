/* compiler: 2.0/sp1p5 */
#include "m2c.h"

void func_0203c184(void *arg0, s32 arg1) {
    if (arg1 != 0) {
        *(s32 *) ((u8 *) arg0 + 0x30C) = 0;
        *(s32 *) ((u8 *) arg0 + 0x39C) = 1;
    } else {
        *(s32 *) ((u8 *) arg0 + 0x30C) = 1;
        *(s32 *) ((u8 *) arg0 + 0x39C) = 0;
    }
}
