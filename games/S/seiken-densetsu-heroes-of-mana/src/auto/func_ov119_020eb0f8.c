#include "m2c.h"

extern void *data_ov119_020edb88;

void func_ov119_020eb0f8(void) {
    M2C_FIELD(data_ov119_020edb88, u16 *, 0x4FA) = (u16) ((M2C_FIELD(data_ov119_020edb88, u16 *, 0x4FA) & ~1) | 1);
}
