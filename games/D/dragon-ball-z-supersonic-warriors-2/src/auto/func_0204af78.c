#include "m2c.h"

extern u8 data_020d6184;
extern void *data_020d6190;

void func_0204af78(void) {
    if (data_020d6184 != 0xFF) {
        return;
    }
    M2C_FIELD(data_020d6190, u8 *, 0xFD79) = (u8) (M2C_FIELD(data_020d6190, u8 *, 0xFD79) & ~1);
}
