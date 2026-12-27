/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_021150fc();             /* extern */
M2C_UNK func_0211511c();                      /* extern */
M2C_UNK func_0212d764();                     /* extern */

void func_02115228(void *arg0, M2C_UNK arg1) {
    if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x1DC), u8 *, 1) == 0) {
        func_021150fc(arg0, 7);
    } else {
        func_0212d764(arg1);
    }
    func_0211511c(arg0);
}
