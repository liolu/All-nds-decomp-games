/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_02113540();             /* extern */
M2C_UNK func_02113560();                      /* extern */
M2C_UNK func_0212ba80();                     /* extern */

void func_0211366c(void *arg0, M2C_UNK arg1) {
    if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x1DC), u8 *, 1) == 0) {
        func_02113540(arg0, 7);
    } else {
        func_0212ba80(arg1);
    }
    func_02113560(arg0);
}
