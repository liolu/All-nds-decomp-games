/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_0200baac(M2C_UNK, s32, M2C_UNK, M2C_UNK); /* extern */
s32 func_0200bf08(s32, M2C_UNK, M2C_UNK, M2C_UNK);  /* extern */
M2C_UNK func_0200c3c4();                            /* extern */
extern void *data_020d92b0;

s32 func_02091fd4(void) {
    func_0200baac(0, M2C_FIELD(data_020d92b0, s32 *, 0), 0, 8);
    func_0200baac(0, M2C_FIELD(data_020d92b0, s32 *, 0x60), 8, 8);
    func_0200c3c4();
    M2C_FIELD(data_020d92b0, s32 *, 8)    = func_0200bf08(M2C_FIELD(data_020d92b0, s32 *, 4), 0, 4, 4);
    M2C_FIELD(data_020d92b0, s32 *, 0x68) = func_0200bf08(M2C_FIELD(data_020d92b0, s32 *, 0x64), 0, 3, 1);
    func_0200c3c4();
    return 1;
}
