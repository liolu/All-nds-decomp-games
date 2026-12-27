#include "m2c.h"

extern s32 data_ov006_02195044;

u8 func_ov006_02185a0c(s32 arg0) {
    return M2C_FIELD((data_ov006_02195044 + (arg0 << 8)), u8 *, 0xE7);
}
