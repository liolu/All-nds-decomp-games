/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_02033cac();                     /* extern */
M2C_UNK func_02051660();                         /* extern */
M2C_UNK func_02051704();                            /* extern */
M2C_UNK func_02069378();    /* extern */
M2C_UNK func_020694cc();                      /* extern */
M2C_UNK func_0206ad34();                      /* extern */
M2C_UNK func_0206c674();                         /* extern */
M2C_UNK func_0207ce18();                         /* extern */
extern s32 data_020dd98c;

void *func_0208a71c(void *arg0) {
    s32 temp_r4;
    s32 temp_r4_2;

    temp_r4 = M2C_FIELD(arg0, s32 *, 0x6D0);
    if ((temp_r4 != 0) && (temp_r4 != 0)) {
        func_0206c674(temp_r4);
        func_02051660(temp_r4);
    }
    temp_r4_2 = M2C_FIELD(arg0, s32 *, 0x6CC);
    if ((temp_r4_2 != 0) && (temp_r4_2 != 0)) {
        func_0207ce18(temp_r4_2);
        func_02051660(temp_r4_2);
    }
    if (M2C_FIELD(arg0, s32 *, 0x6D4) != 0) {
        func_02051704();
    }
    func_02069378(arg0, 1, 0);
    func_02069378(arg0, 1, 1);
    func_02033cac(0);
    data_020dd98c = 0x63;
    func_0206ad34(arg0 + 0x290);
    func_020694cc(arg0);
    return arg0;
}
