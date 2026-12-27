#include "m2c.h"

void *func_020ea090(void *);                        /* extern */
M2C_UNK func_020ea334(void *, M2C_UNK);             /* extern */
M2C_UNK func_020ea464(void *, s8);                  /* extern */
M2C_UNK func_020ea514(void *, s32);                 /* extern */
extern s32 data_021c0e20;

void func_020fa89c(void *arg0) {
    M2C_FIELD((((M2C_FIELD(arg0, s32 *, 4) - 0x34) * 0x18) + data_021c0e20), s16 *, 0x5E70) = 0;
    func_020ea334(arg0, 1);
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    M2C_FIELD(arg0, s8 *, 0x1D)  = 2;
    func_020ea514(arg0, M2C_FIELD(arg0, s32 *, 0x3C));
    func_020ea464(arg0, M2C_FIELD(func_020ea090(arg0), s8 *, 5));
}
