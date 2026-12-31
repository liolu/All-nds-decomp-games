#include "m2c.h"

s32 func_0200b68c();
s32 func_0200b6bc();
void func_0200b49c(void) {
    s32 sp4[1];
    s32 sp0[1];

    *(volatile s32 *) 0x04000600 |= 0x8000;
    do {

    } while (func_0200b68c(sp4) != 0);
    do {

    } while (func_0200b6bc(sp0) != 0);
    M2C_FIELD((void *)0x04000440, s32 *, 0) = 3;
    M2C_FIELD((void *)0x04000440, s32 *, 0x14) = 0;
    M2C_FIELD((void *)0x04000440, s32 *, 0) = 0;
    if ((*(s32 *) sp0) != 0) {
        M2C_FIELD((void *)0x04000440, s32 *, 8) = (*(s32 *) sp0);
    }
    M2C_FIELD((void *)0x04000454, s32 *, 0) = 0;
    M2C_FIELD((void *)0x04000454, s32 *, -0x14) = 2;
    M2C_FIELD((void *)0x04000454, s32 *, -0xC) = (*(s32 *) sp4);
    M2C_FIELD((void *)0x04000454, s32 *, 0) = 0;
}
