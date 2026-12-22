#include "m2c.h"

M2C_UNK func_020a8f8c();                         /* extern */
s32 func_020a8ff4();                             /* extern */
M2C_UNK func_020b1c44();                /* extern */
extern void **data_027e00c8;
extern void **data_027e01d8;

void func_020dbd60(void *arg0) {
    s32 temp_r0;
    u16 temp_r3;
    void **temp_ip;

    func_020a8f8c(M2C_FIELD(arg0, s32 *, 0x68));
    temp_r0 = func_020a8ff4(M2C_FIELD(arg0, s32 *, 0x68));
    func_020b1c44(temp_r0, 0);
    temp_ip                                = data_027e01d8;
    temp_r3                                = 0 - temp_r0;
    data_027e01d8                          = data_027e00c8;
    M2C_FIELD(*data_027e00c8, u16 *, 0x3A) = temp_r3;
    M2C_FIELD(*data_027e01d8, s16 *, 0x42) = 0;
    M2C_FIELD(*data_027e01d8, u16 *, 0x38) = temp_r3;
    M2C_FIELD(*data_027e01d8, s16 *, 0x40) = 0;
    data_027e01d8                          = temp_ip;
}
