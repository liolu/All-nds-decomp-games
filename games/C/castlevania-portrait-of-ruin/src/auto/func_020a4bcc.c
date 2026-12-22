/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_020a4c08();                /* extern */
M2C_UNK func_020a5214();                            /* extern */
extern M2C_UNK func_020a520c;

s32 func_020a4bcc(void) {
    s32 sp0;
    s32 temp_r0;

    temp_r0 = func_020a4c08(&func_020a520c, &sp0);
    if (temp_r0 != 0) {
        return temp_r0;
    }
    func_020a5214();
    return sp0;
}
