#include "m2c.h"

M2C_UNK func_02028d00();                     /* extern */
M2C_UNK func_02030738();                            /* extern */
s32 func_02030748();                         /* extern */

void func_0205559c(M2C_UNK arg0) {
    func_02030738();
    if (func_02030748(arg0) == 0) {
        return;
    }
    func_02028d00(arg0);
}
