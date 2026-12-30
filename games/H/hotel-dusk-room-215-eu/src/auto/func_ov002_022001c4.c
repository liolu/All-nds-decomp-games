#include "m2c.h"

M2C_UNK func_0208f5c4(); /* extern */
extern M2C_UNK data_0210ac48;
extern M2C_UNK data_ov002_02205300;

void func_ov002_022001c4(void) {
    if (M2C_FIELD(&data_ov002_02205300, u8 *, 1) != 1) {
        return;
    }
    func_0208f5c4(&data_0210ac48, 0x17, 0);
    M2C_FIELD(&data_ov002_02205300, u8 *, 1) = 0U;
}
