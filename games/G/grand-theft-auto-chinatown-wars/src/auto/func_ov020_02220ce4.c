/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020b43d0(); /* extern */
M2C_UNK func_ov020_022215fc();                /* extern */
M2C_UNK func_ov020_0222165c();                /* extern */
extern M2C_UNK data_021ebfe8;

void func_ov020_02220ce4(void *arg0) {
    func_020b43d0(&data_021ebfe8, 0x17E, 0x3C, 0xD, 0, 0, 0x3F);
    if (M2C_FIELD(arg0, s32 *, 0x68) == 2) {
        func_ov020_022215fc(arg0);
        return;
    }
    func_ov020_0222165c(arg0);
}
