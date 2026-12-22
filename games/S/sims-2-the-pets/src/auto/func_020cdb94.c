/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_01ff918c();                         /* extern */

void func_020cdb94(void *arg0) {
    func_01ff918c(arg0 + 0x20);
    M2C_FIELD(arg0, s32 *, 0x3C) = (s32) (M2C_FIELD(arg0, s32 *, 0x3C) | 2);
}
