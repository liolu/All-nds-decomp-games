/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_0209ed7c();  /* extern */
s32 func_0209f2f4();                                /* extern */
M2C_UNK func_0209f334();                         /* extern */
M2C_UNK func_0209f3c4();                     /* extern */

void func_02092e68(void *arg0) {
    s32 temp_r4;

    if (((s32) (M2C_FIELD(arg0, s32 *, 0x24) << 0x1E) >> 0x1F) == 0) {
        return;
    }
    func_0209ed7c(M2C_FIELD(arg0, s32 *, 0x44), 0, 1 << M2C_FIELD(arg0, s32 *, 0x40), 0);
    temp_r4 = func_0209f2f4();
    func_0209f3c4(1);
    func_0209f334(temp_r4);
}
