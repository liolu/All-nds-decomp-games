#include "m2c.h"

M2C_UNK func_0202854c();                  /* extern */
M2C_UNK func_0206e100();                            /* extern */
M2C_UNK func_0207b738();                     /* extern */
M2C_UNK func_0207d520();   /* extern */
extern void *data_020ee394;

void func_0206c6a4(void) {
    func_0206e100();
    if (M2C_FIELD(data_020ee394, u8 *, 0x1C) == 0) {
        func_0207b738(0);
        func_0207d520(0x1A, 5, 1);
    }
    func_0202854c(M2C_FIELD(data_020ee394, u8 *, 0), M2C_FIELD(data_020ee394, u8 *, 1), M2C_FIELD(data_020ee394, u8 *, 2));
}
