#include "m2c.h"

s8 func_02026fdc();                          /* extern */
extern void *data_020a93dc;

void func_0205e184(void) {
    if (M2C_FIELD(data_020a93dc, s8 *, 0x14) != -2) {
        return;
    }
    M2C_FIELD(data_020a93dc, s8 *, 0x14) = func_02026fdc(0);
}
