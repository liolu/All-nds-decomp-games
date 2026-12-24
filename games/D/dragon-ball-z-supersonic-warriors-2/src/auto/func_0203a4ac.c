/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_02008798();                            /* extern */
M2C_UNK func_02039388(M2C_UNK, M2C_UNK);            /* extern */
extern s8 data_020d60f0;

void func_0203a4ac(void *arg0) {
    *(s32 *) 0x04000014 = 0;
    func_02039388(0, 0);
    if (M2C_FIELD(arg0, s32 *, 0x30) != 0) {
        func_02008798();
    }
    data_020d60f0 = 0;
}
