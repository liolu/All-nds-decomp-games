/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
#include "m2c.h"

M2C_UNK func_02008798();                      /* extern */
M2C_UNK func_020a8b30();                         /* extern */
extern u8 data_020d53e8;
extern void *data_020d53f0;

s32 func_02004ffc(void) {
    if (data_020d53e8 != 0xFF) {
        return 1;
    }
    func_020a8b30(M2C_FIELD(data_020d53f0, u16 *, 0xA));
    if (data_020d53f0 != NULL) {
        if (M2C_FIELD(data_020d53f0, s32 *, 0) != 0) {
            func_02008798();
        }
        func_02008798(data_020d53f0);
        data_020d53f0 = NULL;
    }
    data_020d53e8 = 0;
    return 0;
}
