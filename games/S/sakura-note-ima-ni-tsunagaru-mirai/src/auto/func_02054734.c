/* compiler: dsi/1.1 */
#include "m2c.h"

void func_02054734(void *arg0, s32 arg1, s8 *arg2) {
    s32 i;

    for (i = 0; i < 0x10; i++) {
        *(s8 *) ((u8 *) arg0 + i + 0x3214) = 0;
    }
    if (arg1 > 0) {
        for (i = 0; i < arg1; i++) {
            *(s8 *) ((u8 *) arg0 + i + 0x3214) = arg2[i];
        }
    }
    *(s32 *) ((u8 *) arg0 + 0x3210) = arg1;
}
