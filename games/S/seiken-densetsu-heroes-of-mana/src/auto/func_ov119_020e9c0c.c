#include "m2c.h"

s32 func_ov119_020e8bfc(M2C_UNK);                   /* extern */
extern s32 data_ov119_020eca68;
extern s32 data_ov119_020eca6c;
extern void *data_ov119_020edb88;

void func_ov119_020e9c0c(void) {
    data_ov119_020eca6c                          = func_ov119_020e8bfc(1);
    data_ov119_020eca68                          = func_ov119_020e8bfc(3);
    M2C_FIELD(data_ov119_020edb88, u16 *, 0x4F8) = (u16) (M2C_FIELD(data_ov119_020edb88, u16 *, 0x4F8) + 5);
}
