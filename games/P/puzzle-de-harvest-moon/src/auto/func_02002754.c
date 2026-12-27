#include "m2c.h"

M2C_UNK func_02001178();                     /* extern */
M2C_UNK func_020438f4();                            /* extern */

void func_02002754(void *arg0) {
    if (M2C_FIELD(arg0, u16 *, 2) != 8) {
        return;
    }
    func_02001178(9);
    func_020438f4();
}
