#include "m2c.h"

s32 func_02098d24();
extern M2C_UNK data_0211020c;

u8 func_02071d60(void) {
    s32 temp_ip;
    void *temp_r0;

    temp_r0 = (void *) func_02098d24(&data_0211020c);
    temp_ip = M2C_FIELD(temp_r0, u8 *, 3);
    return (u8) ((temp_ip % 10) + 10);
}
