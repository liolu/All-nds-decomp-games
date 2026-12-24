/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_02051644();                         /* extern */
M2C_UNK func_02051660();                         /* extern */
M2C_UNK func_02053f24();                         /* extern */
M2C_UNK func_02068620();                         /* extern */
M2C_UNK func_02069378();       /* extern */
M2C_UNK func_020694cc();                         /* extern */
M2C_UNK func_0206c674();                         /* extern */

void *func_02058548(void *arg0) {
    s32 temp_r4;
    s32 temp_r4_2;
    s32 temp_r4_3;
    s32 temp_r4_4;

    func_02051660(M2C_FIELD(arg0, s32 *, 0x18));
    func_02069378(M2C_FIELD(arg0, s32 *, 0xC), 0, 0);
    func_02069378(M2C_FIELD(arg0, s32 *, 0xC), 1, 1);
    temp_r4 = M2C_FIELD(arg0, s32 *, 0xC);
    if (temp_r4 != 0) {
        func_020694cc(temp_r4);
        func_02051660(temp_r4);
    }
    temp_r4_2 = M2C_FIELD(arg0, s32 *, 8);
    if (temp_r4_2 != 0) {
        func_02068620(temp_r4_2);
        func_02051660(temp_r4_2);
    }
    temp_r4_3 = M2C_FIELD(arg0, s32 *, 4);
    if (temp_r4_3 != 0) {
        func_02053f24(temp_r4_3);
        func_02051660(temp_r4_3);
    }
    func_02051644(M2C_FIELD(arg0, s32 *, 0x10));
    temp_r4_4 = M2C_FIELD(arg0, s32 *, 0);
    if (temp_r4_4 != 0) {
        func_0206c674(temp_r4_4);
        func_02051660(temp_r4_4);
    }
    return arg0;
}
