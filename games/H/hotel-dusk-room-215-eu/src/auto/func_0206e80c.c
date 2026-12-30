#include "m2c.h"

M2C_UNK func_0204e684();                /* extern */
M2C_UNK func_0204e954();                         /* extern */

void func_0206e80c(void *arg0) {
    s32 temp_r0;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0x2AC);
    if (temp_r0 == 0) {
        return;
    }
    func_0204e684(temp_r0, 0);
    func_0204e954(M2C_FIELD(arg0, s32 *, 0x2AC));
    *(s32 *) 0x04000540 = 1;
}
