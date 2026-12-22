#include "m2c.h"

M2C_UNK func_020286e8();                            /* extern */
M2C_UNK func_02028ec8();                          /* extern */
extern M2C_UNK data_020a8598;

void func_020334d4(void) {
    if (M2C_FIELD(M2C_FIELD(&data_020a8598, void **, 4), s8 *, 0x6A8) == -2) {
        return;
    }
    func_020286e8();
    M2C_FIELD(M2C_FIELD(&data_020a8598, void **, 4), s8 *, 0x6A8) = -2;
    func_02028ec8(M2C_FIELD(M2C_FIELD(&data_020a8598, void **, 4), s8 *, 0x554));
    M2C_FIELD(M2C_FIELD(&data_020a8598, void **, 4), s32 *, 0x5F4) = 0;
}
