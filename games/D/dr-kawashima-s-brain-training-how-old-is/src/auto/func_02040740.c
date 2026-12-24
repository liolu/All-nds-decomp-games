/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_02051644();                         /* extern */
M2C_UNK func_02051660();                         /* extern */
M2C_UNK func_020559b4();                         /* extern */
M2C_UNK func_02068620();                         /* extern */
M2C_UNK func_02069378();    /* extern */
M2C_UNK func_020694cc();                      /* extern */
M2C_UNK func_0206ad34();                      /* extern */
M2C_UNK func_0207ce18();                         /* extern */

void *func_02040740(void *arg0) {
    s32 temp_r4;
    s32 temp_r4_2;
    s32 temp_r4_3;

    temp_r4 = M2C_FIELD(arg0, s32 *, 0x6E0);
    if (temp_r4 != 0) {
        func_0207ce18(temp_r4);
        func_02051660(temp_r4);
    }
    temp_r4_2 = M2C_FIELD(arg0, s32 *, 0x6E4);
    if (temp_r4_2 != 0) {
        func_02068620(temp_r4_2);
        func_02051660(temp_r4_2);
    }
    func_02051644(M2C_FIELD(arg0, s32 *, 0x6EC));
    temp_r4_3 = M2C_FIELD(arg0, s32 *, 0x6E8);
    if ((temp_r4_3 != 0) && (temp_r4_3 != 0)) {
        func_020559b4(temp_r4_3);
        func_02051660(temp_r4_3);
    }
    func_02069378(arg0, 1, 0);
    func_02069378(arg0, 1, 1);
    func_0206ad34(arg0 + 0x290);
    func_020694cc(arg0);
    return arg0;
}
