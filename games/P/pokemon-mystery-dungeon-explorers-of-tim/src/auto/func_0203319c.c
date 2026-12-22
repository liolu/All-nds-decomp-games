#include "m2c.h"

s32 func_020270a4();                              /* extern */
M2C_UNK func_020271e0();                          /* extern */
extern M2C_UNK data_020a8598;

void func_0203319c(void) {
    if (func_020270a4(M2C_FIELD(M2C_FIELD(&data_020a8598, void **, 4), s8 *, 0x5F1)) != 0) {
        return;
    }
    func_020271e0(M2C_FIELD(M2C_FIELD(&data_020a8598, void **, 4), s8 *, 0x5F1));
    M2C_FIELD(M2C_FIELD(&data_020a8598, void **, 4), s32 *, 0x5F4) = 6;
}
