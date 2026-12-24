/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_0202babc();                            /* extern */
M2C_UNK func_02051660();                         /* extern */
M2C_UNK func_02069378();    /* extern */
M2C_UNK func_020694cc();                      /* extern */
M2C_UNK func_0206ad34();                      /* extern */
M2C_UNK func_0207ce18();                         /* extern */

void *func_0204b3e4(void *arg0) {
    s32 temp_r4;

    func_02069378(arg0, 1, 0);
    func_02069378(arg0, 1, 1);
    temp_r4 = M2C_FIELD(arg0, s32 *, 0x6D4);
    if (temp_r4 != 0) {
        func_0207ce18(temp_r4);
        func_02051660(temp_r4);
    }
    if (M2C_FIELD(arg0, u8 *, 0x6D8) != 0) {
        func_0202babc();
    }
    func_0206ad34(arg0 + 0x290);
    func_020694cc(arg0);
    return arg0;
}
