/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_020a76bc();                            /* extern */
M2C_UNK func_020a7720(s32, M2C_UNK, M2C_UNK);       /* extern */
M2C_UNK func_020a77a0();                            /* extern */
M2C_UNK func_020a7b7c(s32, M2C_UNK, s32);           /* extern */
M2C_UNK func_020a7ebc(s32, M2C_UNK, M2C_UNK);       /* extern */
extern M2C_UNK data_020d93fc;

void func_0209e728(void) {
    func_020a77a0();
    func_020a7720(M2C_FIELD(&data_020d93fc, s32 *, 0), 0, 0x200);
    func_020a76bc();
    func_020a7b7c(M2C_FIELD(&data_020d93fc, s32 *, 4), 0, M2C_FIELD(&data_020d93fc, s32 *, 0xC));
    func_020a7ebc(M2C_FIELD(&data_020d93fc, s32 *, 8), 0, 0x800);
}
