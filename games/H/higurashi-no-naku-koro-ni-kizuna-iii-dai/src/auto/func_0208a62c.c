#include "m2c.h"

M2C_UNK func_0208ab64();                            /* extern */
M2C_UNK func_020bd614();                            /* extern */
extern M2C_UNK data_02243ac8;
extern M2C_UNK func_0205e210;

void func_0208a62c(void) {
    func_0208ab64();
    if (M2C_FIELD(&data_02243ac8, s32 *, 0) != 0) {
        func_020bd614();
        M2C_FIELD(&data_02243ac8, s32 *, 0) = 0;
    }
    if (M2C_FIELD(&data_02243ac8, s32 *, 0x10) != 0) {
        func_020bd614();
        M2C_FIELD(&data_02243ac8, s32 *, 0x10) = 0;
    }
    M2C_FIELD(&data_02243ac8, s32 *, 0)      = 0;
    M2C_FIELD(&data_02243ac8, M2C_UNK **, 8) = &func_0205e210;
}
