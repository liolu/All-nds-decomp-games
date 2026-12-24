/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_02048460();                         /* extern */
s8 func_02048c3c();                              /* extern */
M2C_UNK func_0206910c(); /* extern */

void func_020446d0(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x11060) = arg1;
    func_02048460(arg0 + 0x108A4);
    func_0206910c(arg0 + 4, 0, 0, 0x37);
    M2C_FIELD(arg0, s8 *, 0x11D21)  = func_02048c3c(M2C_FIELD(arg0, s32 *, 0x11058));
    M2C_FIELD(arg0, s32 *, 0x11CD0) = -1;
}
