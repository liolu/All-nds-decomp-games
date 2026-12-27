#include "m2c.h"

M2C_UNK func_01ffcec4();            /* extern */
M2C_UNK func_01ffcf1c(); /* extern */
M2C_UNK func_0200b290();            /* extern */
M2C_UNK func_0205a06c();                     /* extern */
s32 func_0205a860();                /* extern */
M2C_UNK func_0205a928(); /* extern */
M2C_UNK func_0208e1c0();            /* extern */
M2C_UNK func_0208f358();                            /* extern */
M2C_UNK func_0209d988();                            /* extern */
M2C_UNK func_0209e0a4();                     /* extern */
extern M2C_UNK data_02267660;
extern void *data_022724e4;

void func_0209d3ec(void) {
    func_0208f358();
    func_0200b290(4, 1);
    func_0205a06c(0);
    func_0209e0a4(0);
    func_0208e1c0(3, 1);
    func_01ffcec4(1, 0);
    func_01ffcf1c(1, 0, 0x18, 0x27);
    func_0205a928(0, (M2C_UNK *) ((s8 *) &data_02267660 + (func_0205a860(0, 9) * 2)), 0x20, 0xF);
    func_0209d988();
    M2C_FIELD(data_022724e4, s32 *, 0x78) = 1;
    *(s32 *) 0x04001000                   = (*(s32 *) 0x04001000 & ~0xE000) | 0x2000;
}
