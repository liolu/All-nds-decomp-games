/* compiler: dsi/1.1 */
#include "m2c.h"

s32 func_0203cc94(void *arg0) {
    s32 i;
    void *p;

    if (*(u16 *) ((u8 *) arg0 + 0x80C) >= 0x40U) {
        return -1;
    }
    for (i = 0; i < 0x40; i++) {
        p = *(void **) ((u8 *) arg0 + 0x810 + i * 4);
        if (p == 0 || *(s32 *) ((u8 *) p + 0x10) == 0) {
            return i;
        }
    }
    return -1;
}
