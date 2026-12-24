/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_020a16c0(void *);                      /* extern */
M2C_UNK func_020a1ba0();                            /* extern */

s32 func_020a1680(void *arg0, s32 arg1) {
    func_020a1ba0();
    func_020a16c0(arg0);
    M2C_FIELD(arg0, s32 *, 0x48A0) = arg1;
    M2C_FIELD(arg0, s32 *, 0x48B0) = arg1;
    M2C_FIELD(arg0, s32 *, 0x48A8) = 0x20;
    return 0;
}
