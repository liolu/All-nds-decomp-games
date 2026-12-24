/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_02051660();                         /* extern */
M2C_UNK func_02053f24();                         /* extern */
M2C_UNK func_02068620();                         /* extern */
M2C_UNK func_02069378();       /* extern */
M2C_UNK func_020694cc();                      /* extern */
M2C_UNK func_0206ad34();                      /* extern */

void *func_0203c134(void *arg0) {
    s32 temp_r4;
    s32 temp_r4_2;

    func_02069378(arg0 + 0xF8, 0, 0);
    func_02069378(arg0 + 0xF8, 1, 1);
    temp_r4 = M2C_FIELD(arg0, s32 *, 0x7A8);
    if (temp_r4 != 0) {
        func_02068620(temp_r4);
        func_02051660(temp_r4);
    }
    temp_r4_2 = M2C_FIELD(arg0, s32 *, 0x7AC);
    if (temp_r4_2 != 0) {
        func_02053f24(temp_r4_2);
        func_02051660(temp_r4_2);
    }
    func_0206ad34(arg0 + 0x388);
    func_020694cc(arg0 + 0xF8);
    return arg0;
}
