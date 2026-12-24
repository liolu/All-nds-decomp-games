/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_020a79dc(s32, M2C_UNK, s32);           /* extern */
M2C_UNK func_020a7aac(s32, M2C_UNK, s32);           /* extern */
M2C_UNK func_020a7d1c(s32, M2C_UNK, M2C_UNK);       /* extern */
M2C_UNK func_020a7dec(s32, M2C_UNK, M2C_UNK);       /* extern */
M2C_UNK func_020a81e0(s32, M2C_UNK, M2C_UNK);       /* extern */
extern M2C_UNK data_020d90c4;
extern M2C_UNK data_020d90d8;

s32 func_02085064(void) {
    func_020a81e0(M2C_FIELD(&data_020d90d8, s32 *, 0), 0, 0x20);
    func_020a7aac(M2C_FIELD(&data_020d90d8, s32 *, 4), 0, M2C_FIELD(&data_020d90d8, s32 *, 0xC));
    func_020a7dec(M2C_FIELD(&data_020d90d8, s32 *, 8), 0, 0x800);
    func_020a81e0(M2C_FIELD(&data_020d90c4, s32 *, 0), 0x20, 0x20);
    func_020a79dc(M2C_FIELD(&data_020d90c4, s32 *, 4), 0, M2C_FIELD(&data_020d90c4, s32 *, 0xC));
    func_020a7d1c(M2C_FIELD(&data_020d90c4, s32 *, 8), 0, 0x800);
    return 1;
}
