#include "m2c.h"

M2C_UNK func_02020174();                          /* extern */
s32 func_020203c0();                              /* extern */
M2C_UNK func_02028ec8();                          /* extern */
M2C_UNK func_02028f2c();                     /* extern */
M2C_UNK func_02031e88();                            /* extern */
extern M2C_UNK data_020a8598;

void func_02033938(void) {
    M2C_FIELD(&data_020a8598, s32 *, 0xC) = 0;
    func_02031e88();
    func_02028f2c(M2C_FIELD(M2C_FIELD(&data_020a8598, void **, 4), s8 *, 0x554),
                  M2C_FIELD(M2C_FIELD(&data_020a8598, void **, 4), s16 *, 0x6C0));
    if (func_020203c0(M2C_FIELD(M2C_FIELD(&data_020a8598, void **, 4), s8 *, 0x554)) == 3) {
        func_02020174(M2C_FIELD(M2C_FIELD(&data_020a8598, void **, 4), s8 *, 0x554));
    }
    func_02028ec8(M2C_FIELD(M2C_FIELD(&data_020a8598, void **, 4), s8 *, 0x554));
    M2C_FIELD(M2C_FIELD(&data_020a8598, void **, 4), s32 *, 0x5F4) = 0;
}
