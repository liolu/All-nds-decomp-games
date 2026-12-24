/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_02051660();                         /* extern */
M2C_UNK func_02051704();                            /* extern */
M2C_UNK func_020524a0();                         /* extern */
M2C_UNK func_02069378();    /* extern */
M2C_UNK func_020694cc();                      /* extern */
M2C_UNK func_0206ad34();                      /* extern */
M2C_UNK func_02084ea8();                         /* extern */
M2C_UNK func_020867c4();                         /* extern */

void *func_0207ce18(void *arg0) {
    s32 temp_r4;
    s32 temp_r4_2;
    s32 temp_r4_3;

    func_02069378(arg0, 0, 0);
    func_02069378(arg0, 0, 1);
    func_02069378(arg0, 0, 2);
    if (M2C_FIELD(arg0, s32 *, 0x838) != 0) {
        func_02051704();
    }
    if (M2C_FIELD(arg0, s32 *, 0x82C) != 0) {
        temp_r4 = M2C_FIELD(arg0, s32 *, 0x850);
        if ((temp_r4 != 0) && (temp_r4 != 0)) {
            func_020524a0(temp_r4);
            func_02051660(temp_r4);
        }
    }
    if (M2C_FIELD(arg0, s32 *, 0x83C) != 0) {
        func_02051660();
    }
    temp_r4_2 = M2C_FIELD(arg0, s32 *, 0x85C);
    if ((temp_r4_2 != 0) && (temp_r4_2 != 0)) {
        func_02084ea8(temp_r4_2);
        func_02051660(temp_r4_2);
    }
    temp_r4_3 = M2C_FIELD(arg0, s32 *, 0x858);
    if ((temp_r4_3 != 0) && (temp_r4_3 != 0)) {
        func_020867c4(temp_r4_3);
        func_02051660(temp_r4_3);
    }
    func_0206ad34(arg0 + 0x290);
    func_020694cc(arg0);
    return arg0;
}
