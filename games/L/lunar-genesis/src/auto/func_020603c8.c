/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_02079f20(u16);                         /* extern */
s32 func_0207fd74();                                /* extern */
extern s32 data_020aa134;

s32 func_020603c8(void) {
    s32 temp_r0;

    temp_r0       = func_0207fd74();
    data_020aa134 = temp_r0;
    if (temp_r0 == -3) {
        return 0;
    }
    func_02079f20((u16) temp_r0);
    return 1;
}
