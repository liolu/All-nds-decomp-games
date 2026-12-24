#include "m2c.h"

M2C_UNK func_02071620(void *);                      /* extern */
M2C_UNK func_0207167c(void *);                      /* extern */
M2C_UNK func_020716e0(void *);                      /* extern */
M2C_UNK func_0208abe8(s32, M2C_UNK);                /* extern */

void *func_02071084(void *arg0) {
    s32 temp_r0;

    temp_r0 = M2C_FIELD(arg0, s32 *, 4);
    if (temp_r0 != 0) {
        func_0208abe8(temp_r0, 0);
    }
    func_020716e0(arg0);
    func_0207167c(arg0);
    func_02071620(arg0);
    return arg0;
}
