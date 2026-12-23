#include "m2c.h"

M2C_UNK func_02007120();    /* extern */
M2C_UNK func_ov002_020db024(); /* extern */
M2C_UNK func_ov002_020db78c(); /* extern */
extern M2C_UNK data_020bcc00;

void func_ov002_020db1a0(void *arg0) {
    if ((M2C_FIELD(arg0, u8 *, 0x2138) != 0) && (M2C_FIELD(&data_020bcc00, u8 *, 0xAE4) == 0)) {
        func_ov002_020db024(arg0, 1, 2);
        func_ov002_020db024(arg0, 2, 1);
        func_ov002_020db78c(arg0, 1, 2);
        func_ov002_020db78c(arg0, 2, 1);
    }
    func_02007120(0, arg0 + 0xE18, 0x10);
    func_02007120(0, arg0 + 0x2128, 0x10);
}
