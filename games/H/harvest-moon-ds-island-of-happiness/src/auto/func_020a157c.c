#include "m2c.h"

s32 func_0203cf8c(); /* extern */
extern M2C_UNK data_020d9cc0;
extern M2C_UNK data_020d9cd8;

void func_020a157c(void *arg0) {
    void *temp_r1;

    M2C_FIELD(arg0, s32 *, 8) = func_0203cf8c(&data_020d9cc0, &data_020d9cd8, 0x80, 0x60, 0x140, 0x100, 0);
    temp_r1                   = M2C_FIELD(arg0, void **, 4);
    if (temp_r1 != NULL) {
        M2C_FIELD(temp_r1, s32 *, 0x30) = (s32) M2C_FIELD(arg0, s32 *, 8);
    }
}
