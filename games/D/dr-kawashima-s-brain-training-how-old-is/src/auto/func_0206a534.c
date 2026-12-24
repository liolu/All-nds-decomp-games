/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_0204deb4();                            /* extern */
M2C_UNK func_02069378();    /* extern */
M2C_UNK func_020694cc();                      /* extern */
M2C_UNK func_0206ad34();                      /* extern */
extern s32 data_020dd9fc;

void *func_0206a534(void *arg0) {
    s32 temp_r0;

    func_02069378(arg0, 1, 0);
    func_02069378(arg0, 1, 1);
    func_02069378(arg0, 1, 2);
    temp_r0 = M2C_FIELD(arg0, s32 *, 0x6C8);
    if ((temp_r0 != 0x32) ||
        ((temp_r0 == 0x32) && ((data_020dd9fc == 4) || (data_020dd9fc == 2) || ((u32) (data_020dd9fc - 5) <= 1U)))) {
        func_0204deb4();
    }
    func_0206ad34(arg0 + 0x290);
    func_020694cc(arg0);
    return arg0;
}
