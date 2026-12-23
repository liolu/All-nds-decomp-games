#include "m2c.h"

s32 func_020031c4(s32 *);                           /* extern */
s32 func_020031f4(s32 *);                           /* extern */

void func_02002f50(void) {
    s32 sp4;
    s32 sp0;

    *(volatile s32 *) 0x04000600 |= 0x8000;
    do {

    } while (func_020031c4(&sp4) != 0);
    do {

    } while (func_020031f4(&sp0) != 0);
    M2C_FIELD((void *) 0x04000440, volatile s32 *, 0)    = 3;
    M2C_FIELD((void *) 0x04000440, volatile s32 *, 0x14) = 0;
    M2C_FIELD((void *) 0x04000440, volatile s32 *, 0)    = 0;
    if (sp0 != 0) {
        M2C_FIELD((void *) 0x04000440, volatile s32 *, 8) = sp0;
    }
    M2C_FIELD((void *) 0x04000454, volatile s32 *, 0)     = 0;
    M2C_FIELD((void *) 0x04000454, volatile s32 *, -0x14) = 2;
    M2C_FIELD((void *) 0x04000454, volatile s32 *, -0xC)  = sp4;
    M2C_FIELD((void *) 0x04000454, volatile s32 *, 0)     = 0;
}
