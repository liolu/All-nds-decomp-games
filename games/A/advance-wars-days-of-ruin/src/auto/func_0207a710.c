#include "m2c.h"

void *func_01ffa3dc();                   /* extern */
extern void *data_027e0058;

void func_0207a710(void *arg0) {
    s32 temp_r0;

    temp_r0 = M2C_FIELD(M2C_FIELD(data_027e0058, void **, 4), s32 *, 0x5C);
    if (temp_r0 == 0) {
        return;
    }
    M2C_FIELD(func_01ffa3dc(temp_r0, arg0), s16 *, 0x6C) = (s16) M2C_FIELD(arg0, s16 *, 0x6C);
}
