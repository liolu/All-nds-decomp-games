/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_02008798(s32);                         /* extern */
M2C_UNK func_02037298();                            /* extern */
extern s8 data_020d60e8;
extern s32 data_020d60ec;

void func_02039c30(void *arg0) {
    func_02008798(M2C_FIELD(arg0, s32 *, 0x30));
    func_02037298();
    data_020d60ec = 0;
    data_020d60e8 = 0;
}
