#include "m2c.h"

M2C_UNK func_020b7690(void *);                      /* extern */
extern void *data_020f2d4c;

void func_0209fa20(void *arg0) {
    data_020f2d4c                = arg0;
    M2C_FIELD(arg0, s16 *, 0)    = 0;
    M2C_FIELD(arg0, s16 *, 2)    = 0;
    M2C_FIELD(arg0, s8 *, 4)     = 4;
    M2C_FIELD(arg0, s32 *, 8)    = 0;
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    func_020b7690(arg0 + 0x20);
}
