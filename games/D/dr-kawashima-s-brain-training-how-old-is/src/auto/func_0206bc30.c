/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_02051660();                         /* extern */
M2C_UNK func_020548dc();                         /* extern */
M2C_UNK func_02069378();    /* extern */
M2C_UNK func_020694cc();                      /* extern */
M2C_UNK func_0206ad34();                      /* extern */

void *func_0206bc30(void *arg0) {
    s32 temp_r4;

    temp_r4 = M2C_FIELD(arg0, s32 *, 0x72C);
    if (temp_r4 != 0) {
        if (temp_r4 != 0) {
            func_020548dc(temp_r4);
            func_02051660(temp_r4);
        }
        M2C_FIELD(arg0, s32 *, 0x72C) = 0;
    }
    func_02069378(arg0, 0, 0);
    func_02069378(arg0, 1, 0);
    func_0206ad34(arg0 + 0x290);
    func_020694cc(arg0);
    return arg0;
}
