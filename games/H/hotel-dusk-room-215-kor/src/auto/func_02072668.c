#include "m2c.h"

s32 func_0209a7c4();
extern M2C_UNK data_021105f8;

u8 func_02072668(void) {
    s32 temp_ip;
    void *temp_r0;

    temp_r0 = (void *) func_0209a7c4(&data_021105f8);
    temp_ip = M2C_FIELD(temp_r0, u8 *, 3);
    return (u8) ((temp_ip % 10) + 10);
}
