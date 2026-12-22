/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_0202b6e4();                            /* extern */
extern M2C_UNK data_021143c0;

s32 func_0204c840(s32 arg0, s32 arg1) {
    M2C_FIELD(M2C_FIELD(&data_021143c0, void **, 0x14), s32 *, 0x94) = arg0;
    M2C_FIELD(M2C_FIELD(&data_021143c0, void **, 0x14), s32 *, 0x98) = arg1;
    M2C_FIELD(M2C_FIELD(&data_021143c0, void **, 0x14), s8 *, 0x92)  = 0;
    M2C_FIELD(M2C_FIELD(&data_021143c0, void **, 0x14), s16 *, 0xA0) = 0;
    if (M2C_FIELD(M2C_FIELD(&data_021143c0, void **, 0x14), s32 *, 0x9C) != 0) {
        func_0202b6e4();
        M2C_FIELD(M2C_FIELD(&data_021143c0, void **, 0x14), s32 *, 0x9C) = 0;
    }
    return 1;
}
