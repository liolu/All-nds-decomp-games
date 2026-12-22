/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_0200a184();                /* extern */
M2C_UNK func_0200a790();                            /* extern */
extern M2C_UNK func_0200a788;

s32 func_0200a148(void) {
    s32 sp0;
    s32 temp_r0;

    temp_r0 = func_0200a184(&func_0200a788, &sp0);
    if (temp_r0 != 0) {
        return temp_r0;
    }
    func_0200a790();
    return sp0;
}
