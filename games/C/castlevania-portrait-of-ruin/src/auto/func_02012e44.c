/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_02012e7c();             /* extern */

void func_02012e44(void *arg0) {
    func_02012e7c(arg0, 0x160);
    M2C_FIELD(arg0, s32 *, 0x38) = 0x6000;
    M2C_FIELD(arg0, s32 *, 0x2C) = 0x6000;
    M2C_FIELD(arg0, s16 *, 0x6C) = 0xFFF;
}
