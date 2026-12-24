/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_02008798(s32);                         /* extern */
extern s8 data_020d61b4;
extern s32 data_020d61cc;

void func_0204fd20(void *arg0) {
    func_02008798(M2C_FIELD(arg0, s32 *, 0x30));
    data_020d61cc = 0;
    data_020d61b4 = 0;
}
