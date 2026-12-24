/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_02008a2c(s32);                         /* extern */
extern u8 data_020d6174;
extern void *data_020d6178;

void func_02045648(void) {
    if (data_020d6174 != 0xFF) {
        return;
    }
    func_02008a2c(M2C_FIELD(data_020d6178, s32 *, 0x2C));
}
