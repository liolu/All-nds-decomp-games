/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_0201f03c();       /* extern */
s32 func_02043f0c();                             /* extern */
M2C_UNK func_02090404();                            /* extern */

void func_0201f52c(void *arg0) {
    s32 temp_r0;
    void *temp_r1;

    if (M2C_FIELD(arg0, u8 *, 0x6B4) != 0) {
        temp_r0 = func_02043f0c(0x7E8);
        if (temp_r0 != 0) {
            func_0201f03c(temp_r0, M2C_FIELD(arg0, s32 *, 0x10), M2C_FIELD(arg0, s32 *, 0x14), M2C_FIELD(arg0, void **, 0xC));
        }
    } else {
        temp_r1                         = M2C_FIELD(arg0, void **, 0xC);
        M2C_FIELD(temp_r1, u16 *, 0x3C) = (u16) (M2C_FIELD(temp_r1, u16 *, 0x3C) | 2);
    }
    func_02090404();
}
