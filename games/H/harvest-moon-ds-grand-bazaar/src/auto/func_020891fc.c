#include "m2c.h"

M2C_UNK func_02087eb4();                     /* extern */

void func_020891fc(void *arg0) {
    if (M2C_FIELD(arg0, u16 *, 2) != 0) {
        func_02087eb4(0xA);
        return;
    }
    func_02087eb4(0);
}
