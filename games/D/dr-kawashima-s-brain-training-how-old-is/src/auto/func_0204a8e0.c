/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_02043d20();                            /* extern */
M2C_UNK func_02051660();                         /* extern */
M2C_UNK func_02069378();    /* extern */
M2C_UNK func_020694cc();                      /* extern */
M2C_UNK func_0206ad34();                      /* extern */
M2C_UNK func_0206c674();                         /* extern */
M2C_UNK func_0207ce18();                         /* extern */

void *func_0204a8e0(void *arg0) {
    s32 temp_r4;
    s32 temp_r4_2;

    func_02069378(arg0, 1, 0);
    func_02069378(arg0, 1, 1);
    temp_r4 = M2C_FIELD(arg0, s32 *, 0x6DC);
    if (temp_r4 != 0) {
        func_0207ce18(temp_r4);
        func_02051660(temp_r4);
    }
    temp_r4_2 = M2C_FIELD(arg0, s32 *, 0x6E0);
    if (temp_r4_2 != 0) {
        func_0206c674(temp_r4_2);
        func_02051660(temp_r4_2);
    }
    if (M2C_FIELD(arg0, u8 *, 0x6F8) != 0) {
        func_02043d20();
    }
    func_0206ad34(arg0 + 0x290);
    func_020694cc(arg0);
    return arg0;
}
