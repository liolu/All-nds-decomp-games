/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_0205ffec();                    /* extern */
M2C_UNK func_02061e08();               /* extern */
s32 func_020695c8();                                /* extern */
void *func_020695e4();                              /* extern */

s32 func_02069d7c(s32 arg0) {
    s32 temp_r0;
    void *temp_r4;

    temp_r4 = func_020695e4();
    temp_r0 = func_020695c8();
    if (temp_r0 != 0) {
        return temp_r0;
    }
    if (arg0 == 0) {
        return 6;
    }
    func_0205ffec(M2C_FIELD(temp_r4, s32 *, 4), 0x7B8);
    func_02061e08(M2C_FIELD(temp_r4, s32 *, 4), arg0, 0x7B8);
    return 0;
}
