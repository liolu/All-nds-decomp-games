/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02090538(void *arg0, void *arg1, u16 arg2) {
    M2C_UNK sp0;

    M2C_FIELD(&sp0, u16 *, 0) = arg2;
    M2C_FIELD(&sp0, u16 *, 2) = (u16) ((u16) (M2C_FIELD(arg1, u16 *, 0x28) * 4) | (0xFFFF0003 & M2C_FIELD(&sp0, u16 *, 2)));
    M2C_FIELD(&sp0, u16 *, 2) = (u16) (1 | (M2C_FIELD(&sp0, u16 *, 2) & ~3));
    M2C_FIELD(arg0, u16 *, 0) = (u16) M2C_FIELD(&sp0, u16 *, 0);
    M2C_FIELD(arg0, u16 *, 2) = (u16) M2C_FIELD(&sp0, u16 *, 2);
}
