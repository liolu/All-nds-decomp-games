#include "m2c.h"

s32 func_020067cc(); /* extern */
M2C_UNK func_0201f8f0();                      /* extern */
extern M2C_UNK data_0206c04c;

void func_0201f794(void *arg0, s8 arg1) {
    M2C_FIELD(arg0, s8 *, 0x3F)    = (s8) (arg1 >> 0x10);
    M2C_FIELD(arg0, s8 *, 0x40)    = arg1;
    M2C_FIELD(arg0, s8 *, 0x3C)    = 0;
    M2C_FIELD(arg0, s32 *, 0x1044) = func_020067cc(&data_0206c04c, 0x966, 4, 9, 0);
    func_0201f8f0(arg0);
}
