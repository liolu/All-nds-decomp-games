#include "m2c.h"

s32 func_ov119_020e8bfc(M2C_UNK);                   /* extern */
extern void *data_ov119_020edb88;

void func_ov119_020e9220(void) {
    M2C_FIELD(data_ov119_020edb88, s32 *, 0)     = func_ov119_020e8bfc(1);
    M2C_FIELD(data_ov119_020edb88, s32 *, 8)     = func_ov119_020e8bfc(3);
    M2C_FIELD(data_ov119_020edb88, s32 *, 4)     = func_ov119_020e8bfc(5);
    M2C_FIELD(data_ov119_020edb88, u16 *, 0x4F8) = (u16) (M2C_FIELD(data_ov119_020edb88, u16 *, 0x4F8) + 7);
}
