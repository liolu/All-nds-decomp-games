/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_020a4dc0();       /* extern */
M2C_UNK func_020a5214();                            /* extern */
extern M2C_UNK func_020a520c;

s32 func_020a4d84(M2C_UNK arg0) {
    s32 sp0;
    s32 temp_r0;

    temp_r0 = func_020a4dc0(arg0, &func_020a520c, &sp0);
    if (temp_r0 != 0) {
        return temp_r0;
    }
    func_020a5214();
    return sp0;
}
