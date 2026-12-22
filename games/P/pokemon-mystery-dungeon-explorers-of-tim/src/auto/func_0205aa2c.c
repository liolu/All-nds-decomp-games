#include "m2c.h"

M2C_UNK func_02027564();                            /* extern */
extern M2C_UNK data_020a9380;

void func_0205aa2c(void) {
    if (M2C_FIELD(M2C_FIELD(&data_020a9380, void **, 0x10), s8 *, 0xC05) == -2) {
        return;
    }
    func_02027564();
    M2C_FIELD(M2C_FIELD(&data_020a9380, void **, 0x10), s8 *, 0xC05) = -2;
}
