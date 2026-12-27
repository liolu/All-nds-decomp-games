#include "m2c.h"

extern M2C_UNK data_ov006_0219504c;

s32 func_ov006_02186cd8(void) {
    if (M2C_FIELD(&data_ov006_0219504c, void **, 4) == NULL) {
        return 1;
    }
    if (M2C_FIELD(M2C_FIELD(&data_ov006_0219504c, void **, 4), u8 *, 0x18) == 0) {
        return 1;
    }
    return 0;
}
