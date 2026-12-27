#include "m2c.h"

M2C_UNK func_020bdecc();       /* extern */
M2C_UNK func_020bdf20();       /* extern */
M2C_UNK func_020c5e0c();                /* extern */
extern s32 data_0227e38c;

void func_020ed15c(void) {
    func_020c5e0c(data_0227e38c, 0x800);
    func_020bdecc(data_0227e38c, 0, 0x400);
    func_020bdf20(data_0227e38c + 0x400, 0, 0x400);
}
