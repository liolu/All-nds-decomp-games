/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

void func_020797cc(void *arg0) {
    s32 i;

    *(s32 *) ((u8 *) arg0 + 0x420) = -1;
    *(s32 *) ((u8 *) arg0 + 0x424) = -1;
    for (i = 0; i < 10; i++) {
        *(s16 *) ((u8 *) arg0 + 0x428 + i * 2) = -3;
    }
    *(s32 *) ((u8 *) arg0 + 0x43C) = 0;
    *(s32 *) ((u8 *) arg0 + 0x444) = 0;
    *(s32 *) ((u8 *) arg0 + 0x448) = 0;
}
