/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_02146fec();                            /* extern */
s32 func_021471d0();                /* extern */
M2C_UNK func_021471f8();          /* extern */
extern u16 data_022c2378;
extern M2C_UNK func_02145558;

void func_0214559c(void) {
    if (data_022c2378 != 0) {
        return;
    }
    data_022c2378 = 1;
    func_02146fec();
    do {

    } while (func_021471d0(0xC, 1) == 0);
    func_021471f8(0xC, &func_02145558);
}
