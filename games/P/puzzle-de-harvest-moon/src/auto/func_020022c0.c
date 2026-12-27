#include "m2c.h"

M2C_UNK func_02001178();                     /* extern */
M2C_UNK func_020011dc();                         /* extern */

void func_020022c0(void *arg0) {
    if (M2C_FIELD(arg0, u16 *, 2) != 0) {
        func_02001178(9);
        func_020011dc(M2C_FIELD(arg0, u16 *, 2));
        return;
    }
    func_02001178(1);
}
