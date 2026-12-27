#include "m2c.h"

s32 func_0205a860();                /* extern */
M2C_UNK func_0205a980(); /* extern */
extern M2C_UNK data_02266660;
extern M2C_UNK data_02268660;

void func_02066118(void) {
    func_0205a980(0xA, (M2C_UNK *) ((s8 *) &data_02266660 + (func_0205a860(2, 5) * 2)), 0x1C, 0x10);
    func_0205a980(8, (M2C_UNK *) ((s8 *) &data_02268660 + (func_0205a860(0, 6) * 2)), 0x1F, 0xE);
}
