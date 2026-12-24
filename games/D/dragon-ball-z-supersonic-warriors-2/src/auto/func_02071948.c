/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_020a7aac(s32, M2C_UNK, M2C_UNK);       /* extern */
M2C_UNK func_020a7dec(s32, M2C_UNK, M2C_UNK);       /* extern */
M2C_UNK func_020a81e0(s32, M2C_UNK, M2C_UNK);       /* extern */
extern M2C_UNK data_020d671c;

void func_02071948(void) {
    func_020a81e0(M2C_FIELD(&data_020d671c, s32 *, 0), 0, 0x20);
    func_020a7aac(M2C_FIELD(&data_020d671c, s32 *, 4), 0, 0x320);
    func_020a7dec(M2C_FIELD(&data_020d671c, s32 *, 8), 0, 0x800);
}
