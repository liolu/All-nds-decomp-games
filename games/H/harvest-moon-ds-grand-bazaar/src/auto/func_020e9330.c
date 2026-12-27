#include "m2c.h"

M2C_UNK func_020e8b00();                     /* extern */

void func_020e9330(void *arg0) {
    if (M2C_FIELD(arg0, u16 *, 2) != 0) {
        func_020e8b00(0xA);
        return;
    }
    func_020e8b00(0);
}
