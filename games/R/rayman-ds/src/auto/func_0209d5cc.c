/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_0209bac0();                         /* extern */
M2C_UNK func_020a152c();             /* extern */

void func_0209d5cc(void *arg0) {
    M2C_UNK (*temp_r1)(s32);

    if (M2C_FIELD(arg0, s32 *, 0x18) != 0) {
        func_0209bac0(M2C_FIELD(arg0, s32 *, 0));
    }
    temp_r1 = M2C_FIELD(arg0, M2C_UNK(**)(s32), 0x10);
    if (temp_r1 != NULL) {
        temp_r1(M2C_FIELD(arg0, s32 *, 0x14));
    }
    func_020a152c(0, arg0);
}
