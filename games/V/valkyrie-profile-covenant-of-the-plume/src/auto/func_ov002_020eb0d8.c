#include "m2c.h"

s32 func_ov002_020cce4c();         /* extern */
extern M2C_UNK data_020bcc00;

void func_ov002_020eb0d8(void *arg0, s16 arg1) {
    M2C_FIELD(arg0, s32 *, 0x24) = func_ov002_020cce4c(M2C_FIELD(&data_020bcc00, s32 *, 0xA60), arg1, 0);
    M2C_FIELD(arg0, s16 *, 0x18) = arg1;
    M2C_FIELD(arg0, s16 *, 0x16) = 1;
}
