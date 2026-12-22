/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_0209c830();                /* extern */
M2C_UNK func_0209e600();           /* extern */
s32 func_020a79f4();                                /* extern */
void *func_020a7a10();                              /* extern */

s32 func_020a84dc(s32 arg0) {
    s32 temp_r0;
    void *temp_r4;

    temp_r4 = func_020a7a10();
    temp_r0 = func_020a79f4();
    if (temp_r0 != 0) {
        return temp_r0;
    }
    if (arg0 == 0) {
        return 6;
    }
    func_0209c830(M2C_FIELD(temp_r4, s32 *, 4), 0x7C0);
    func_0209e600(M2C_FIELD(temp_r4, s32 *, 4), arg0, 0x7C0);
    return 0;
}
