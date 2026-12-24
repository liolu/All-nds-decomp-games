#include "m2c.h"

extern u8 data_020d6104;
extern void *data_020d6114;

void func_0203cebc(void) {
    if (data_020d6104 != 0xFF) {
        return;
    }
    if (M2C_FIELD(data_020d6114, u8 *, 4) == 0) {
        M2C_FIELD(data_020d6114, u8 *, 4) = 1U;
        return;
    }
    M2C_FIELD(data_020d6114, u8 *, 4) = 0U;
}
