/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

M2C_UNK func_02003a88();                     /* extern */

void func_020075e0(void *arg0, M2C_UNK arg1) {
    if (M2C_FIELD(arg0, u8 *, 0x10D0) == 0) {
        return;
    }
    func_02003a88(arg1);
}
