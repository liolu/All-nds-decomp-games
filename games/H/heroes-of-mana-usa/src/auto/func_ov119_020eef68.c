#include "m2c.h"

s32 func_ov119_020edf58(M2C_UNK);                   /* extern */
extern s32 data_ov119_020f1e28;
extern s32 data_ov119_020f1e2c;
extern void *data_ov119_020f2f48;

void func_ov119_020eef68(void) {
    data_ov119_020f1e2c                          = func_ov119_020edf58(1);
    data_ov119_020f1e28                          = func_ov119_020edf58(3);
    M2C_FIELD(data_ov119_020f2f48, u16 *, 0x4F8) = (u16) (M2C_FIELD(data_ov119_020f2f48, u16 *, 0x4F8) + 5);
}
