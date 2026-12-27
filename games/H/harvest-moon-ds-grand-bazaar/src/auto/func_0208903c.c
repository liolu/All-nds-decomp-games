#include "m2c.h"

M2C_UNK func_02087eb4();                     /* extern */
M2C_UNK func_02087f18();                            /* extern */
s32 func_020b5c38();                       /* extern */
extern M2C_UNK func_0208906c;

s32 func_0208903c(void) {
    func_02087eb4(3);
    if (func_020b5c38(&func_0208906c) == 2) {
        return 1;
    }
    func_02087f18();
    return 0;
}
