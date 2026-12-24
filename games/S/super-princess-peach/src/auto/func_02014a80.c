/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_02095280(s32);                         /* extern */
M2C_UNK func_02095338(s32);                         /* extern */
M2C_UNK func_0209544c(s32);                         /* extern */
M2C_UNK func_020955b8(s32);                         /* extern */

void func_02014a80(void *arg0) {
    func_020955b8(M2C_FIELD(arg0, s32 *, 0));
    func_0209544c(M2C_FIELD(arg0, s32 *, 4));
    func_02095338(M2C_FIELD(arg0, s32 *, 8));
    func_02095280(M2C_FIELD(arg0, s32 *, 0xC));
}
