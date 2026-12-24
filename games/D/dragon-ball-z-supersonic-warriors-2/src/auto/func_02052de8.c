/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_02008a2c(s32);                         /* extern */
extern u8 data_020d61d4;
extern void *data_020d61d8;

void func_02052de8(void) {
    if (data_020d61d4 != 0xFF) {
        return;
    }
    func_02008a2c(M2C_FIELD(data_020d61d8, s32 *, 0x34));
}
