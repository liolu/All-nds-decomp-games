/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02055764();                         /* extern */
M2C_UNK func_02055780();                         /* extern */

void func_02044a2c(void *arg0) {
    s32 temp_r4;

    temp_r4             = ((1 - M2C_FIELD(arg0, s32 *, 0x144)) * 0xA0) + (s32) (arg0 + 4);
    *(s32 *) 0x04000440 = 0;
    func_02055780(temp_r4 + 0x60);
    *(M2C_UNK *) 0x04000440 = 2;
    func_02055764(temp_r4 + 0x30);
}
