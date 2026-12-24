/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_020a6554(s32, M2C_UNK, M2C_UNK);       /* extern */
M2C_UNK func_020a7a44(s32, M2C_UNK, s32);           /* extern */
M2C_UNK func_020a7d84(s32, M2C_UNK, s32);           /* extern */
M2C_UNK func_020a8178(s32, M2C_UNK, M2C_UNK);       /* extern */
extern M2C_UNK data_020d91c4;

void func_02086b64(void) {
    func_020a6554(0x04001050, 1, 0);
    func_020a8178(M2C_FIELD(&data_020d91c4, s32 *, 0), 0, 0x20);
    func_020a7a44(M2C_FIELD(&data_020d91c4, s32 *, 4), 0, M2C_FIELD(&data_020d91c4, s32 *, 0xC));
    func_020a7d84(M2C_FIELD(&data_020d91c4, s32 *, 8), 0, M2C_FIELD(&data_020d91c4, s32 *, 0x10));
    *(s32 *) 0x04001014 = 0;
    *(u16 *) 0x0400100A &= ~3;
    *(u16 *) 0x04001008 = (*(u16 *) 0x04001008 & ~3) | 1;
}
