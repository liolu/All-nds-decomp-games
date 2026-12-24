#include "m2c.h"

extern u8 data_02106488;

void func_02083c78(void *arg0) {
    M2C_FIELD(arg0, u8 *, 0xC) = (u8) (M2C_FIELD(arg0, u8 *, 0xC) | data_02106488);
}
