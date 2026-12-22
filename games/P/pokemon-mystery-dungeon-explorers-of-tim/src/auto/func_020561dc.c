#include "m2c.h"

M2C_UNK func_02003124();             /* extern */

void func_020561dc(void *arg0) {
    func_02003124(arg0, 0x600);
    M2C_FIELD(arg0, s16 *, 0x600) = 0x10;
}
