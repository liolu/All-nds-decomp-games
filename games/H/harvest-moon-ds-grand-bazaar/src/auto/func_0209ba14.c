#include "m2c.h"

M2C_UNK func_01ffcec4();            /* extern */
M2C_UNK func_01ffcf1c(); /* extern */
M2C_UNK func_0200b290();            /* extern */
M2C_UNK func_0205a06c();                     /* extern */
s32 func_0205a860();                /* extern */
M2C_UNK func_0205a928(); /* extern */
M2C_UNK func_0208e1c0();            /* extern */
extern M2C_UNK data_02267660;

void func_0209ba14(void) {
    func_0200b290(4, 0);
    func_0205a06c(2);
    func_0205a928(0, (M2C_UNK *) ((s8 *) &data_02267660 + (func_0205a860(0, 0x10) * 2)), 0x20, 8);
    func_0208e1c0(7, 0);
    func_01ffcec4(1, 0);
    func_01ffcf1c(1, 0, 0x18, 0x23);
}
