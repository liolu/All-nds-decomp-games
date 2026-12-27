#include "m2c.h"

void *func_02050c30();                            /* extern */
extern u8 data_02164f82;

s32 func_02050c90(void) {
    void *temp_r0;

    temp_r0 = func_02050c30((u8) (data_02164f82 - 0xA));
    if ((s32) M2C_FIELD(temp_r0, u8 *, 0x272) > (s32) (M2C_FIELD(temp_r0, u8 *, 0x270) + M2C_FIELD(temp_r0, u8 *, 0x271))) {
        return 1;
    }
    return 0;
}
