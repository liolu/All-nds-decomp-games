/* compiler: dsi/1.1p1 */
#include "m2c.h"

extern M2C_UNK data_021143c0;

void func_0204bc5c(u16 arg0) {
    if (M2C_FIELD(&data_021143c0, void **, 0x14) != NULL) {
        M2C_FIELD(M2C_FIELD(&data_021143c0, void **, 0x14), u16 *, 2) =
            (u16) (M2C_FIELD(M2C_FIELD(&data_021143c0, void **, 0x14), u16 *, 2) & (u16) ~arg0);
    }
}
