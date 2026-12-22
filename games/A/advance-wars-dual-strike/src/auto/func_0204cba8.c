/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_0200ae70();                         /* extern */
M2C_UNK func_0204d24c(); /* extern */
extern s32 data_027e0280;
extern M2C_UNK data_027e0288;

void func_0204cba8(void *arg0) {
    s32 temp_r4;

    temp_r4 = data_027e0280;
    func_0200ae70(M2C_FIELD(&data_027e0288, s32 *, 4));
    func_0204d24c(0x38, 0x88, M2C_FIELD(arg0, s32 *, 0x34), M2C_FIELD(arg0, s32 *, 0x38), -1);
    func_0200ae70(temp_r4);
}
