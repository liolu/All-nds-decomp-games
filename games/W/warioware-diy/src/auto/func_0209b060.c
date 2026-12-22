#include "m2c.h"

extern M2C_UNK data_021d6670;

s32 func_0209b060(s32 arg0) {
    return M2C_FIELD(&data_021d6670, u16 *, 0x38) & arg0;
}
