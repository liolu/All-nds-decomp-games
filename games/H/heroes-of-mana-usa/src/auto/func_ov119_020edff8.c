#include "m2c.h"

s16 func_ov119_020edf20(M2C_UNK);                   /* extern */
extern void *data_ov119_020f2f48;

void func_ov119_020edff8(void) {
    M2C_FIELD(data_ov119_020f2f48, s16 *, 0x4F8) = func_ov119_020edf20(1);
}
