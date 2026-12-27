#include "m2c.h"

void *func_02050c30();                            /* extern */
extern u8 data_02164f82;
extern u8 data_0216507c;

s32 func_02050d04(void) {
    if (data_0216507c != 0) {
        return 0;
    }
    if (M2C_FIELD(func_02050c30((u8) (data_02164f82 - 0xA)), u8 *, 0x271) != 0) {
        return 1;
    }
    return 0;
}
