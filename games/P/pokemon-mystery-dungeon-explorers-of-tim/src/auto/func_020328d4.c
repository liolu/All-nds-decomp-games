#include "m2c.h"

M2C_UNK func_02028f08();                          /* extern */
M2C_UNK func_02028f2c();                     /* extern */
M2C_UNK func_02031e88();                            /* extern */
extern M2C_UNK data_020a8598;

void func_020328d4(void) {
    switch (M2C_FIELD(&data_020a8598, u32 *, 0x10)) {
        default:
            break;
        case 1:
            M2C_FIELD(&data_020a8598, u32 *, 0x10) = 2U;
            break;
        case 2:
            M2C_FIELD(&data_020a8598, u32 *, 0x10) = 3U;
            break;
        case 3:
            M2C_FIELD(&data_020a8598, u32 *, 0x10) = 4U;
            break;
        case 0:
        case 4:
            M2C_FIELD(&data_020a8598, u32 *, 0x10) = 1U;
            break;
    }
    func_02031e88();
    func_02028f2c(M2C_FIELD(M2C_FIELD(&data_020a8598, void **, 4), s8 *, 0x554),
                  M2C_FIELD(M2C_FIELD(&data_020a8598, void **, 4), s16 *, 0x6C0));
    func_02028f08(M2C_FIELD(M2C_FIELD(&data_020a8598, void **, 4), s8 *, 0x554));
}
