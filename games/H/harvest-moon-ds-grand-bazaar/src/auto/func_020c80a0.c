#include "m2c.h"

M2C_UNK func_020c5b78();                   /* extern */
M2C_UNK func_020c8100();                            /* extern */
M2C_UNK func_020c8810();                            /* extern */
extern s32 data_0227a134;
extern M2C_UNK data_0227a138;

void func_020c80a0(void) {
    if (data_0227a134 != 0) {
        return;
    }
    data_0227a134 = 1;
    func_020c5b78(&data_0227a138);
    func_020c8100();
    func_020c8810();
}
