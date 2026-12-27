#include "m2c.h"

M2C_UNK func_02001178();                     /* extern */

void func_020022f4(void *arg0) {
    if (M2C_FIELD(arg0, u16 *, 2) != 0) {
        func_02001178(0xA);
        return;
    }
    func_02001178(0);
}
