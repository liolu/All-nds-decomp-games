#include "m2c.h"

void *func_02050c30();                            /* extern */
extern u8 data_02164f82;

s32 func_02050f40(void) {
    if (M2C_FIELD(func_02050c30((u8) (data_02164f82 - 0xA)), s16 *, 0x20) == 0x29D) {
        return 0x1E;
    }
    return 0xA;
}
