#include "m2c.h"

s32 func_ov119_020edf58(M2C_UNK);                   /* extern */
extern void *data_ov119_020f2f48;

void func_ov119_020ee57c(void) {
    M2C_FIELD(data_ov119_020f2f48, s32 *, 0)     = func_ov119_020edf58(1);
    M2C_FIELD(data_ov119_020f2f48, s32 *, 8)     = func_ov119_020edf58(3);
    M2C_FIELD(data_ov119_020f2f48, s32 *, 4)     = func_ov119_020edf58(5);
    M2C_FIELD(data_ov119_020f2f48, u16 *, 0x4F8) = (u16) (M2C_FIELD(data_ov119_020f2f48, u16 *, 0x4F8) + 7);
}
