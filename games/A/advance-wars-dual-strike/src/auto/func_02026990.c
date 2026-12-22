/* compiler: 1.2/b56 */
#include "m2c.h"

extern void *data_02175b74;

s32 func_02026990(void) {
    void *temp_r1;

    temp_r1 = M2C_FIELD(data_02175b74, void **, 0xC);
    if ((temp_r1 == NULL) || (M2C_FIELD(temp_r1, u8 *, 1) == 0) || ((u32) (u8) (M2C_FIELD(temp_r1, u8 *, 4) + 0xFD) <= 1U)) {
        return 0;
    }
    return 1;
}
