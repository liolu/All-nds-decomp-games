#include "m2c.h"

extern M2C_UNK data_0213d38c;

s32 func_0203ae50(void) {
    if (M2C_FIELD(&data_0213d38c, void **, 8) != NULL) {
        return M2C_FIELD(M2C_FIELD(&data_0213d38c, void **, 8), s32 *, 0x14);
    }
    return 0;
}
