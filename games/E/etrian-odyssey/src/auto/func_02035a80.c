#include "m2c.h"

extern M2C_UNK data_020f05bc;

s32 func_02035a80(void) {
    if (M2C_FIELD(&data_020f05bc, void **, 0xC) == NULL) {
        return 0;
    }
    return M2C_FIELD(M2C_FIELD(&data_020f05bc, void **, 0xC), s32 *, 0xBC);
}
