/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_02001a88();                         /* extern */
M2C_UNK func_02003f68();                         /* extern */

void func_0202a20c(s32 arg0, void *arg1) {
    func_02003f68(M2C_FIELD(arg1, u16 *, 0));
    func_02001a88(M2C_FIELD(arg1, u16 *, 4));
    *(s32 *) 0x04001000 = (*(s32 *) 0x04001000 & ~0x1F00) | (M2C_FIELD(arg1, u16 *, 8) << 8);
}
