#include "m2c.h"

extern M2C_UNK data_0213d38c;

s32 func_0203a8dc(void) {
    if ((M2C_FIELD(&data_0213d38c, void **, 8) != NULL) &&
        ((u32) (u8) (M2C_FIELD(M2C_FIELD(&data_0213d38c, void **, 8), u8 *, 0x1E) + 0xFF) <= 1U)) {
        return 0;
    }
    return 1;
}
