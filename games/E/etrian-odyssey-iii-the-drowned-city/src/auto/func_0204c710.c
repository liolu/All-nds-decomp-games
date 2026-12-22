/* compiler: dsi/1.1p1 */
#include "m2c.h"

extern M2C_UNK data_021143c0;

void func_0204c710(s8 arg0) {
    M2C_FIELD(M2C_FIELD(&data_021143c0, void **, 0x14), s8 *, 4) = arg0;
    if (arg0 == 0x40) {
        M2C_FIELD(M2C_FIELD(&data_021143c0, void **, 0x14), u16 *, 2) =
            (u16) (M2C_FIELD(M2C_FIELD(&data_021143c0, void **, 0x14), u16 *, 2) | 0x10);
        return;
    }
    M2C_FIELD(M2C_FIELD(&data_021143c0, void **, 0x14), u16 *, 2) =
        (u16) (M2C_FIELD(M2C_FIELD(&data_021143c0, void **, 0x14), u16 *, 2) & 0xFFEF);
}
