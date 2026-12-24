/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_02051660();                         /* extern */
M2C_UNK func_02053f24();                         /* extern */
M2C_UNK func_020548dc();                         /* extern */
M2C_UNK func_02055ae0();                            /* extern */
M2C_UNK func_02068620();                         /* extern */
M2C_UNK func_02069378();       /* extern */
M2C_UNK func_020694cc();                      /* extern */
M2C_UNK func_0206ad34();                      /* extern */

void *func_020279e0(void *arg0) {
    s32 temp_r4;
    s32 temp_r4_2;
    s32 temp_r4_3;

    func_02069378(arg0 + 0x570, 0, 0);
    func_02069378(arg0 + 0x570, 1, 1);
    if (M2C_FIELD(arg0, s32 *, 0xC) != 0) {
        func_02055ae0();
    }
    if (M2C_FIELD(arg0, s32 *, 4) != 0) {
        temp_r4 = M2C_FIELD(arg0, s32 *, 0xC30);
        if (temp_r4 != 0) {
            func_020548dc(temp_r4);
            func_02051660(temp_r4);
        }
    } else {
        temp_r4_2 = M2C_FIELD(arg0, s32 *, 0xC20);
        if (temp_r4_2 != 0) {
            func_02068620(temp_r4_2);
            func_02051660(temp_r4_2);
        }
        temp_r4_3 = M2C_FIELD(arg0, s32 *, 0xC24);
        if (temp_r4_3 != 0) {
            func_02053f24(temp_r4_3);
            func_02051660(temp_r4_3);
        }
    }
    func_0206ad34(arg0 + 0x800);
    func_020694cc(arg0 + 0x570);
    return arg0;
}
