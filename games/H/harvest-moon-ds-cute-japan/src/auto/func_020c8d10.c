/* compiler: 1.2/b56 -flag no-opt_common_subs */
#include "m2c.h"

M2C_UNK func_020010c8(s32, s32);                    /* extern */
s32 func_0214c9d8(M2C_UNK);                         /* extern */
s32 func_0214c9c4(M2C_UNK);                         /* extern */
extern s32 data_021eefa4;

void func_020c8d10(void) {
    data_021eefa4 = func_0214c9c4(0);
    func_020010c8(data_021eefa4, func_0214c9d8(0) - data_021eefa4);
}
