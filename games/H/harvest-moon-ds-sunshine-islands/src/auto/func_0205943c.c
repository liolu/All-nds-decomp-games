#include "m2c.h"

s32 func_020595d8();                /* extern */
extern u16 data_020ec800;
extern u16 data_020ec804;

s32 func_0205943c(void *arg0) {
    if ((M2C_FIELD(arg0, u8 *, 0xE) != 0) && (func_020595d8(arg0, data_020ec804, data_020ec800) != 0)) {
        return 1;
    }
    return 0;
}
