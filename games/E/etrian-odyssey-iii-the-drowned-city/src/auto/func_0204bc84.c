/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_0204bc5c();                     /* extern */
extern M2C_UNK data_021143c0;

void func_0204bc84(void) {
    if (M2C_FIELD(&data_021143c0, void **, 0x14) == NULL) {
        return;
    }
    func_0204bc5c(4);
    M2C_FIELD(M2C_FIELD(&data_021143c0, void **, 0x14), s16 *, 0x1640) =
        (s16) (M2C_FIELD(M2C_FIELD(&data_021143c0, void **, 0x14), s16 *, 0x1640) + 1);
}
