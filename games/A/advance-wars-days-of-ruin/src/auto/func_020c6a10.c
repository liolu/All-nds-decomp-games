#include "m2c.h"

M2C_UNK func_020844f8();                            /* extern */
M2C_UNK func_020bbb08();                            /* extern */
M2C_UNK func_020c0784();                            /* extern */
extern u8 data_02168f0c;

void func_020c6a10(void) {
    func_020c0784();
    func_020bbb08();
    if (data_02168f0c == 0) {
        return;
    }
    func_020844f8();
}
