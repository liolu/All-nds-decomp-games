/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0206cb64();                         /* extern */
void *func_0206da58();                              /* extern */
M2C_UNK func_02078894();                         /* extern */

s32 func_0206e288(void) {
    void *temp_r0;

    temp_r0 = func_0206da58();
    if (M2C_FIELD(temp_r0, s32 *, 0xC) == 0) {
        return 3;
    }
    func_02078894(M2C_FIELD(temp_r0, s32 *, 0));
    func_0206cb64(M2C_FIELD(temp_r0, s32 *, 8));
    func_0206cb64(M2C_FIELD(temp_r0, s32 *, 4));
    M2C_FIELD(temp_r0, s32 *, 0xC) = 0;
    return 0;
}
