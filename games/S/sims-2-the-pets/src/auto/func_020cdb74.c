/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_01ff9118();                         /* extern */

void func_020cdb74(void *arg0) {
    func_01ff9118(arg0 + 0x20);
    M2C_FIELD(arg0, s32 *, 0x3C) = (s32) (M2C_FIELD(arg0, s32 *, 0x3C) & ~2);
}
