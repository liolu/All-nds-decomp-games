/* compiler: 1.2/sp4 */
#include "m2c.h"

M2C_UNK func_0200d768();                         /* extern */
M2C_UNK func_0200d844();                      /* extern */

void func_020654a8(s32 arg0, void *arg1) {
    M2C_FIELD(arg1, s8 *, 0) = 2;
    func_0200d844(arg1);
    func_0200d768(M2C_FIELD(arg1, s32 *, 0x10));
}
