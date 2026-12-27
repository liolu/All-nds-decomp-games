#include "m2c.h"

M2C_UNK func_02066408();                            /* extern */
M2C_UNK func_ov002_02171040();                /* extern */
M2C_UNK func_ov002_0217328c(); /* extern */
M2C_UNK func_ov002_02173320(); /* extern */
M2C_UNK func_ov002_021733dc();           /* extern */
M2C_UNK func_ov002_02173b8c();        /* extern */
M2C_UNK func_ov002_02173e70();        /* extern */
M2C_UNK func_ov002_02174014();       /* extern */
extern M2C_UNK data_020c0fac;

void *func_02066758(void *arg0, void *arg1) {
    func_02066408();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020c0fac;
    func_ov002_021733dc(arg0 + 0x134, arg0);
    func_ov002_02173b8c(arg0 + 0x140, arg0);
    func_ov002_02173e70(arg0 + 0x150, arg0);
    M2C_FIELD(arg0, s8 *, 0x15C) = 0;
    func_ov002_0217328c(arg0 + 0xB4, 0, arg0 + 0x134);
    func_ov002_0217328c(arg0 + 0xB4, 1, arg0 + 0x140);
    func_ov002_0217328c(arg0 + 0xB4, 2, arg0 + 0x150);
    func_ov002_0217328c(arg0 + 0xB4, 3, arg0 + 0x110);
    func_ov002_02173320(arg0 + 0xB4, 0, 0);
    if (M2C_FIELD(arg1, u8 *, 0x40) != 0) {
        func_ov002_02171040(arg0);
        func_ov002_02174014(arg0 + 0x150, 0);
    }
    return arg0;
}
