/* compiler: 2.0/sp1p5 */
#include "m2c.h"

s32 func_02077c7c();

void func_0207b90c(void *arg0, s32 arg1) {
    s32 i;
    s32 idx;

    *(s32 *) ((u8 *) arg0 + 0x2F8) = 0xFFFF;
    *(s32 *) ((u8 *) arg0 + 0x424) = 0;
    i = 0;
    do {
        if (func_02077c7c(arg1, i, 0) == 1) {
            *(s32 *) ((u8 *) arg0 + 0x424) |= 1 << i;
            if (func_02077c7c(arg1, i, 1) == 0) {
                idx = *(s32 *) ((u8 *) arg0 + 0x60);
                *(s32 *) ((u8 *) arg0 + idx * 4 + 0x468) |= 1 << i;
            }
        }
        i++;
    } while (i < 16);
}
