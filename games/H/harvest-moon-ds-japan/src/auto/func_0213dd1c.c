/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_0214625c();  /* extern */
s32 func_02146648();                                /* extern */
M2C_UNK func_02146688();                         /* extern */
M2C_UNK func_02146718();                     /* extern */

void func_0213dd1c(void *arg0) {
    s32 temp_r4;

    if (((s32) (M2C_FIELD(arg0, s32 *, 0x24) << 0x1E) >> 0x1F) == 0) {
        return;
    }
    func_0214625c(M2C_FIELD(arg0, s32 *, 0x44), 0, 1 << M2C_FIELD(arg0, s32 *, 0x40), 0);
    temp_r4 = func_02146648();
    func_02146718(1);
    func_02146688(temp_r4);
}
