/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_0205f290();                /* extern */
M2C_UNK func_0205f804();                            /* extern */
extern M2C_UNK func_0205f7fc;

s32 func_0205f254(void) {
    s32 sp0;
    s32 temp_r0;

    temp_r0 = func_0205f290(&func_0205f7fc, &sp0);
    if (temp_r0 != 0) {
        return temp_r0;
    }
    func_0205f804();
    return sp0;
}
