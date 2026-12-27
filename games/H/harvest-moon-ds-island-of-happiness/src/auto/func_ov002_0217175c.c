#include "m2c.h"

s8 func_ov002_02181058();                           /* extern */
s8 func_ov002_02184200();                    /* extern */
M2C_UNK func_ov002_02184324();                      /* extern */

void *func_ov002_0217175c(M2C_UNK arg0, void *arg1) {
    M2C_FIELD(arg1, s8 *, 0) = 2;
    func_ov002_02184324();
    M2C_FIELD(arg1, s8 *, 1) = func_ov002_02181058();
    M2C_FIELD(arg1, s8 *, 2) = func_ov002_02184200(arg0);
    return arg1;
}
