/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020515b8(); /* extern */
extern M2C_UNK data_021e1a3c;
extern M2C_UNK data_021e1fdc;

void func_ov120_02235738(void) {
    if (M2C_FIELD(&data_021e1fdc, u8 *, 9) != 0) {
        func_020515b8(&data_021e1a3c, 0, 0, 0, 0, 0);
        return;
    }
    func_020515b8(&data_021e1a3c, 0x10, 0, 0, 0, 0);
}
