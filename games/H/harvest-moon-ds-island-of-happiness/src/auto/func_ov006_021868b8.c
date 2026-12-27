#include "m2c.h"

extern M2C_UNK data_ov006_0219504c;

s32 func_ov006_021868b8(void) {
    if (M2C_FIELD(M2C_FIELD(&data_ov006_0219504c, void **, 4), s32 *, 0x14) != 0) {
        return 1;
    }
    return 0;
}
