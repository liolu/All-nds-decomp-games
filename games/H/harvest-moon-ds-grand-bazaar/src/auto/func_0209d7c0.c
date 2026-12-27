#include "m2c.h"

M2C_UNK func_01ffcec4();            /* extern */
M2C_UNK func_01ffcf1c(); /* extern */
M2C_UNK func_02033534();                            /* extern */
M2C_UNK func_0205a06c();                     /* extern */
M2C_UNK func_0208e1c0();            /* extern */
extern void *data_022724e4;

void func_0209d7c0(void) {
    func_0205a06c(8);
    func_02033534();
    func_0208e1c0(7, 0);
    func_01ffcec4(1, 0);
    func_01ffcf1c(1, 0, 0x18, 0x18);
    M2C_FIELD(data_022724e4, s32 *, 0x78) = 1;
}
