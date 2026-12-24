/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_02008a2c(s32);                         /* extern */
M2C_UNK func_020a4c94(s32, M2C_UNK);                /* extern */
extern u8 data_020d60e8;
extern s32 data_020d60ec;

void func_02039bd0(void) {
    if (data_020d60e8 != 0xFF) {
        return;
    }
    func_02008a2c(data_020d60ec);
    func_020a4c94(0x0400006C, 0);
    func_020a4c94(0x0400106C, 0);
}
