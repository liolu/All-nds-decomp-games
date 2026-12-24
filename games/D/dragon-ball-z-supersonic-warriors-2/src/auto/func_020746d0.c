/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_020a7aac(s32, M2C_UNK, u16);           /* extern */
M2C_UNK func_020a7dec(s32, M2C_UNK, u16);           /* extern */
M2C_UNK func_020a81e0(s32, M2C_UNK, M2C_UNK);       /* extern */
extern M2C_UNK data_020d6834;

void func_020746d0(void) {
    func_020a81e0(M2C_FIELD(&data_020d6834, s32 *, 0), 0, 0x20);
    func_020a7aac(M2C_FIELD(&data_020d6834, s32 *, 4), 0, M2C_FIELD(&data_020d6834, u16 *, 0x14));
    func_020a7dec(M2C_FIELD(&data_020d6834, s32 *, 8), 0, M2C_FIELD(&data_020d6834, u16 *, 0x16));
}
