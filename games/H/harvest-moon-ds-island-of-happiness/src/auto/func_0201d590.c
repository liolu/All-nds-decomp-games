#include "m2c.h"

M2C_UNK func_0201b108();                   /* extern */
M2C_UNK func_0201d5f0();                            /* extern */
M2C_UNK func_0201dd00();                            /* extern */
extern s32 data_020e9880;
extern M2C_UNK data_020e9884;

void func_0201d590(void) {
    if (data_020e9880 != 0) {
        return;
    }
    data_020e9880 = 1;
    func_0201b108(&data_020e9884);
    func_0201d5f0();
    func_0201dd00();
}
