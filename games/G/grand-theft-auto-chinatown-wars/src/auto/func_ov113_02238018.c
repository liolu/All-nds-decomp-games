/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void *func_0201a6b8();                              /* extern */
M2C_UNK func_0201a81c();                            /* extern */
M2C_UNK func_0209cbac();                            /* extern */
M2C_UNK func_0209ce08();                            /* extern */
extern M2C_UNK data_021e1a3c;

void func_ov113_02238018(void) {
    if (M2C_FIELD(func_0201a6b8(), u8 *, 0x10) != 0) {
        func_0201a6b8();
        func_0201a81c();
    }
    M2C_FIELD(M2C_FIELD(&data_021e1a3c, void **, 4), s8 *, 0x2D9) = 1;
    func_0209cbac();
    func_0209ce08();
}
