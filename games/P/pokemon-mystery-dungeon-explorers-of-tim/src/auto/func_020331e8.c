#include "m2c.h"

M2C_UNK func_02020174();                          /* extern */
s32 func_020203c0();                              /* extern */
M2C_UNK func_0202706c();                            /* extern */
M2C_UNK func_02028ec8();                          /* extern */
extern M2C_UNK data_020a8598;

void func_020331e8(void) {
    if (M2C_FIELD(M2C_FIELD(&data_020a8598, void **, 4), s8 *, 0x5F1) == -2) {
        return;
    }
    func_0202706c();
    M2C_FIELD(M2C_FIELD(&data_020a8598, void **, 4), s8 *, 0x5F1) = -2;
    if (func_020203c0(M2C_FIELD(M2C_FIELD(&data_020a8598, void **, 4), s8 *, 0x554)) == 3) {
        func_02020174(M2C_FIELD(M2C_FIELD(&data_020a8598, void **, 4), s8 *, 0x554));
    }
    func_02028ec8(M2C_FIELD(M2C_FIELD(&data_020a8598, void **, 4), s8 *, 0x554));
    M2C_FIELD(M2C_FIELD(&data_020a8598, void **, 4), s32 *, 0x5F4) = 0;
}
