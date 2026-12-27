#include "m2c.h"

M2C_UNK func_01ffcec4();            /* extern */
M2C_UNK func_01ffcf1c(); /* extern */
M2C_UNK func_0200b290();            /* extern */
M2C_UNK func_0205a06c();                     /* extern */
M2C_UNK func_0208e1c0();            /* extern */
M2C_UNK func_0209e10c();                            /* extern */
extern void *data_022724e4;

void func_0209d49c(void) {
    func_0209e10c();
    func_0200b290(4, 0);
    *(s32 *) 0x04001000 &= ~0xE000;
    func_0205a06c(1);
    func_0208e1c0(3, 0);
    func_01ffcec4(1, 0);
    func_01ffcf1c(1, 0, 0x18, 0x29);
    M2C_FIELD(data_022724e4, s32 *, 0x78) = 1;
}
