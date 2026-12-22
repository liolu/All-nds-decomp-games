/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_0203d3ac();                            /* extern */
s32 func_0203d590();                /* extern */
M2C_UNK func_0203d5b8();          /* extern */
extern u16 data_02063020;
extern M2C_UNK func_0203af3c;

void func_0203af80(void) {
    if (data_02063020 != 0) {
        return;
    }
    data_02063020 = 1;
    func_0203d3ac();
    do {

    } while (func_0203d590(0xC, 1) == 0);
    func_0203d5b8(0xC, &func_0203af3c);
}
