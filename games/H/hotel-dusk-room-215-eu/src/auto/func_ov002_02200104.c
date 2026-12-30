#include "m2c.h"

M2C_UNK func_0208f5c4(); /* extern */
extern M2C_UNK data_0210ac48;
extern u8 data_ov002_02205300;

void func_ov002_02200104(void) {
    if (data_ov002_02205300 != 1) {
        return;
    }
    func_0208f5c4(&data_0210ac48, 0x16, 0);
    data_ov002_02205300 = 0;
}
