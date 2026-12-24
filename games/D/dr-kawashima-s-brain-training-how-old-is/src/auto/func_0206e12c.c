/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_02051660();                         /* extern */
M2C_UNK func_02068620();                      /* extern */
M2C_UNK func_02069378();    /* extern */
M2C_UNK func_020694cc();                      /* extern */
M2C_UNK func_0206ad34();                      /* extern */
M2C_UNK func_0206c674();                         /* extern */

void *func_0206e12c(void *arg0) {
    s32 temp_r4;

    func_02069378(arg0, 0, 0);
    func_02069378(arg0, 1, 0);
    func_02069378(arg0, 1, 1);
    temp_r4 = M2C_FIELD(arg0, s32 *, 0x7D4);
    if (temp_r4 != 0) {
        if (temp_r4 != 0) {
            func_0206c674(temp_r4);
            func_02051660(temp_r4);
        }
        M2C_FIELD(arg0, s32 *, 0x7D4) = 0;
    }
    func_02068620(arg0 + 0x7D8);
    func_0206ad34(arg0 + 0x290);
    func_020694cc(arg0);
    return arg0;
}
