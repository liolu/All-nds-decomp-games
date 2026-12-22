/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_020d7130();                            /* extern */
M2C_UNK func_020d72d4();                            /* extern */
M2C_UNK func_020d752c();                            /* extern */
extern s32 data_027e027c;
extern s32 data_027e0288;

void func_020d740c(void) {
    func_020d752c();
    if (data_027e027c != data_027e0288) {
        func_020d72d4();
        return;
    }
    func_020d7130();
}
