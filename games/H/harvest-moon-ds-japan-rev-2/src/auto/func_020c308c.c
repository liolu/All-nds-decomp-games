/* compiler: 1.2/b56 -flag no-opt_common_subs */
#include "m2c.h"

M2C_UNK func_020010c8(s32, s32);                    /* extern */
s32 func_02143030(M2C_UNK);                         /* extern */
s32 func_0214301c(M2C_UNK);                         /* extern */
extern s32 data_021c23f4;

void func_020c308c(void) {
    data_021c23f4 = func_0214301c(0);
    func_020010c8(data_021c23f4, func_02143030(0) - data_021c23f4);
}
