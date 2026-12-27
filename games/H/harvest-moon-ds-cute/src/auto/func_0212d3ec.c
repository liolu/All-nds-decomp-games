#include "m2c.h"

M2C_UNK func_0212efb0();                            /* extern */
M2C_UNK func_0212f0bc(M2C_UNK, M2C_UNK *);          /* extern */
s32 func_0212f108(M2C_UNK, M2C_UNK);                /* extern */
extern u16 data_022d0b58;
extern M2C_UNK func_0212d440;

void func_0212d3ec(void) {
    if (data_022d0b58 != 0) {
        return;
    }
    data_022d0b58 = 1;
    func_0212efb0();
    do {

    } while (func_0212f108(0xC, 1) == 0);
    func_0212f0bc(0xC, &func_0212d440);
}
