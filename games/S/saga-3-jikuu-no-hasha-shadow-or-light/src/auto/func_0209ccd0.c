/* compiler: dsi/1.1 -O4,s -thumb */
#include "m2c.h"

void func_0209ccd0(void *arg0, void *arg1) {
    M2C_UNK sp0;

    M2C_FIELD(&sp0, u16 *, 0) = (u16) M2C_FIELD(arg0, u16 *, 0);
    M2C_FIELD(&sp0, u16 *, 2) = (u16) M2C_FIELD(arg0, u16 *, 2);
    M2C_FIELD(arg0, u16 *, 0) = (u16) M2C_FIELD(arg1, u16 *, 0);
    M2C_FIELD(arg0, u16 *, 2) = (u16) M2C_FIELD(arg1, u16 *, 2);
    M2C_FIELD(arg1, u16 *, 0) = (u16) M2C_FIELD(&sp0, u16 *, 0);
    M2C_FIELD(arg1, u16 *, 2) = (u16) M2C_FIELD(&sp0, u16 *, 2);
}
