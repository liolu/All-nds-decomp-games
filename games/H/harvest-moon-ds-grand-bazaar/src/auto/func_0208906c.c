#include "m2c.h"

M2C_UNK func_02087eb4();                     /* extern */
M2C_UNK func_02087f18();                         /* extern */

void func_0208906c(void *arg0) {
    if (M2C_FIELD(arg0, u16 *, 2) != 0) {
        func_02087eb4(9);
        func_02087f18(M2C_FIELD(arg0, u16 *, 2));
        return;
    }
    func_02087eb4(1);
}
