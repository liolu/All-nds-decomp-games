/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

M2C_UNK func_0201eef0();            /* extern */
M2C_UNK func_0201ef1c();            /* extern */
M2C_UNK func_0201ef74();            /* extern */

void func_02020890(M2C_UNK arg0, void *arg1) {
    if (M2C_FIELD(arg1, u16 *, 2) != 0) {
        func_0201ef74(arg0, 5);
        func_0201ef1c(arg0, 0xB);
        return;
    }
    func_0201eef0(arg0, 0xB);
}
