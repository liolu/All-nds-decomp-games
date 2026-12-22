/* compiler: 1.2/b56 */
#include "m2c.h"

void *func_0206941c();                              /* extern */
M2C_UNK func_020849c4();        /* extern */
extern s32 data_02141fe4;

s32 func_02039770(M2C_UNK arg0, s32 arg1, s16 arg2) {
    void *temp_r0;

    temp_r0 = func_0206941c();
    if (temp_r0 == NULL) {
        return 0;
    }
    M2C_FIELD(temp_r0, s16 *, 4) = arg2;
    func_020849c4(data_02141fe4, temp_r0, arg0);
    return 1;
}
