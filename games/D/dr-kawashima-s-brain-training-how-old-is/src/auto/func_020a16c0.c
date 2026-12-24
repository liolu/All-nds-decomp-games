/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_020a1714();                      /* extern */
M2C_UNK func_020a5648();           /* extern */

void func_020a16c0(void *arg0) {
    func_020a5648(arg0 + 0x48A4, 0, 0x93C);
    M2C_FIELD(arg0, s32 *, 0x48A4)   = (s32) M2C_FIELD(arg0, s32 *, 0x51E0);
    M2C_FIELD(arg0, void **, 0x48B4) = (void *) (arg0 + 0x418);
    func_020a1714(arg0);
}
