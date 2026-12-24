/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_020a7a44(s32, M2C_UNK, s32);           /* extern */
M2C_UNK func_020a7d84(s32, M2C_UNK, M2C_UNK);       /* extern */
extern M2C_UNK data_020d66d4;

void func_0206f59c(void) {
    func_020a7a44(M2C_FIELD(&data_020d66d4, s32 *, 8), 0, 0x5A40);
    func_020a7d84(M2C_FIELD(&data_020d66d4, s32 *, 0xC), 0, 0x800);
}
