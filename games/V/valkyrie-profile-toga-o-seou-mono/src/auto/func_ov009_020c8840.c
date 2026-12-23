#include "m2c.h"

void func_ov009_020c8840(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x66) != 1) {
        M2C_FIELD(arg0, s16 *, 0x60) = 1;
        return;
    }
    M2C_FIELD(arg0, s16 *, 0x60) = 0;
    (*(M2C_UNK(**)(void *))(*(u8 **) ((u8 *) arg0 + 0) + 0x38))(((u8 *) arg0 + 0));
}
