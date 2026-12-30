#include "m2c.h"

s32 func_0209a860();
extern M2C_UNK data_02113694;

u8 func_02072c90(void) {
    s32 temp_ip;
    void *temp_r0;

    temp_r0 = (void *) func_0209a860(&data_02113694);
    temp_ip = M2C_FIELD(temp_r0, u8 *, 3);
    return (u8) ((temp_ip % 10) + 10);
}
