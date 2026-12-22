#include "m2c.h"

M2C_UNK func_0200bc5c();                   /* extern */
M2C_UNK func_02080cfc();                    /* extern */
M2C_UNK func_0208116c(); /* extern */
s32 func_020e3218();                       /* extern */
extern M2C_UNK data_0212beec;
extern M2C_UNK data_0212bef8;
extern M2C_UNK data_0212bf08;
extern void *data_027e01d8;

void func_020d672c(void) {
    func_0200bc5c(&data_0212beec);
    func_02080cfc(func_020e3218(&data_0212bef8), M2C_FIELD(data_027e01d8, s32 *, 0x1C) + 0x2A00);
    func_0208116c(&data_0212bf08, 0x320, 0x20);
}
