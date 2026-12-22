/* compiler: 2.0/base */
#include "m2c.h"

M2C_UNK func_020b8f54();                            /* extern */
s32 func_020cd108();                                /* extern */
M2C_UNK func_020d5290();                         /* extern */
extern s32 data_0210202c;

s32 func_02052154(void) {
    s32 temp_r0;

    func_020b8f54();
    temp_r0       = func_020cd108();
    data_0210202c = temp_r0;
    if (temp_r0 == -3) {
        return 0;
    }
    func_020d5290((u16) temp_r0);
    return 1;
}
