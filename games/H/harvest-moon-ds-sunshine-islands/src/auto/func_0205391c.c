#include "m2c.h"

void *func_0202b824(); /* extern */
extern M2C_UNK data_020bf58c;

void func_0205391c(void *arg0, s32 arg1) {
    void *temp_ip;
    void *temp_r0;

    temp_ip = (M2C_UNK *) ((s8 *) &data_020bf58c + (arg1 * 0x10));
    temp_r0 = func_0202b824(*((M2C_UNK *) ((s8 *) &data_020bf58c + (arg1 * 0x10))), M2C_FIELD(temp_ip, s32 *, 4),
                            M2C_FIELD(temp_ip, s32 *, 8), M2C_FIELD(temp_ip, s32 *, 0xC), 0, 0, 0);
    M2C_FIELD(arg0, void **, 8) = temp_r0;
    M2C_FIELD(arg0, s32 *, 0xC) = (s32) M2C_FIELD(M2C_FIELD(temp_r0, void **, 0x50), s32 *, 0x14);
}
