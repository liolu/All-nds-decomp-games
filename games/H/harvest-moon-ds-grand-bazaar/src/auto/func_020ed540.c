#include "m2c.h"

M2C_UNK func_020bcdc8();                         /* extern */
s32 func_020bd1e8();                                /* extern */
s32 func_020bd1fc();                                /* extern */
s32 func_020bd210();                                /* extern */
s32 func_020bd234();                                /* extern */
s32 func_020bd258();                                /* extern */
s32 func_020bd26c();                                /* extern */
s32 func_020bd280();                                /* extern */
s32 func_020bd294();                                /* extern */
s32 func_020bd2a8();                                /* extern */
s32 func_020bd2bc();                                /* extern */
s32 func_020bd2d0();                                /* extern */
s32 func_020bd2e4();                                /* extern */
s32 func_020bd30c();                                /* extern */
M2C_UNK func_020ed6e4();                            /* extern */
extern M2C_UNK data_0227e394;

void func_020ed540(void) {
    M2C_FIELD(&data_0227e394, s32 *, 0)    = func_020bd1e8();
    M2C_FIELD(&data_0227e394, s32 *, 4)    = func_020bd1fc();
    M2C_FIELD(&data_0227e394, s32 *, 8)    = func_020bd210();
    M2C_FIELD(&data_0227e394, s32 *, 0xC)  = func_020bd234();
    M2C_FIELD(&data_0227e394, s32 *, 0x10) = func_020bd258();
    M2C_FIELD(&data_0227e394, s32 *, 0x14) = func_020bd26c();
    M2C_FIELD(&data_0227e394, s32 *, 0x18) = func_020bd280();
    M2C_FIELD(&data_0227e394, s32 *, 0x1C) = func_020bd2bc();
    M2C_FIELD(&data_0227e394, s32 *, 0x20) = func_020bd2d0();
    M2C_FIELD(&data_0227e394, s32 *, 0x24) = func_020bd2e4();
    M2C_FIELD(&data_0227e394, s32 *, 0x28) = func_020bd30c();
    M2C_FIELD(&data_0227e394, s32 *, 0x2C) = func_020bd294();
    M2C_FIELD(&data_0227e394, s32 *, 0x30) = func_020bd2a8();
    func_020bcdc8(M2C_FIELD(&data_0227e394, s32 *, 0x2C));
    func_020ed6e4();
}
