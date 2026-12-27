#include "m2c.h"

M2C_UNK func_0212c91c(M2C_UNK *);                   /* extern */
M2C_UNK func_0212e20c();                            /* extern */
M2C_UNK func_0212e9b8();                            /* extern */
extern s32 data_022d0b74;
extern M2C_UNK data_022d0b78;

void func_0212e1ac(void) {
    if (data_022d0b74 != 0) {
        return;
    }
    data_022d0b74 = 1;
    func_0212c91c(&data_022d0b78);
    func_0212e20c();
    func_0212e9b8();
}
