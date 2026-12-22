/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02000f08();                    /* extern */
s32 func_020018a4();                        /* extern */
void *func_0206941c();                              /* extern */

s32 func_0204f9d0(void *arg0, s32 arg1, s16 arg2) {
    void *temp_r0;

    temp_r0 = func_0206941c();
    if (temp_r0 == NULL) {
        return 0;
    }
    M2C_FIELD(temp_r0, s16 *, 4) = arg2;
    func_02000f08(M2C_FIELD(temp_r0, s32 *, 0), func_020018a4(M2C_FIELD(temp_r0, s32 *, 0), M2C_FIELD(arg0, s32 *, 0x24)));
    return 1;
}
