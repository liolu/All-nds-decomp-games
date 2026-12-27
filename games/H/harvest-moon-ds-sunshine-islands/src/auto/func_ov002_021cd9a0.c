#include "m2c.h"

M2C_UNK func_0201524c(); /* extern */
M2C_UNK func_0201530c(); /* extern */
M2C_UNK func_020153cc(); /* extern */
M2C_UNK func_0201548c(); /* extern */
M2C_UNK func_02036918();                     /* extern */
M2C_UNK func_02044030();                      /* extern */
M2C_UNK func_ov002_021cdb58();            /* extern */
extern M2C_UNK data_02151b20;
extern M2C_UNK data_02152b20;
extern M2C_UNK data_02153b20;
extern M2C_UNK data_02154b20;

void func_ov002_021cd9a0(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x329) != 0) {
        func_ov002_021cdb58(arg0, M2C_FIELD(arg0, u8 *, 0x3C));
    }
    func_02044030(arg0 + 0x34);
    func_02036918(2);
    if (M2C_FIELD(arg0, u8 *, 0x1C) & 1) {
        func_0201524c(&data_02151b20, 0, 0x600);
    }
    if (M2C_FIELD(arg0, u8 *, 0x1C) & 2) {
        func_0201530c(&data_02152b20, 0, 0x600);
    }
    if (M2C_FIELD(arg0, u8 *, 0x1C) & 4) {
        func_020153cc(&data_02153b20, 0, 0x600);
    }
    if (!(M2C_FIELD(arg0, u8 *, 0x1C) & 8)) {
        return;
    }
    func_0201548c(&data_02154b20, 0, 0x600);
}
