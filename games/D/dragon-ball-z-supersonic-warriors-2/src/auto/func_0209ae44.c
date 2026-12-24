/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_0200baac(M2C_UNK, s32, M2C_UNK, M2C_UNK); /* extern */
s32 func_0200bf08(s32, M2C_UNK, M2C_UNK, M2C_UNK);  /* extern */
M2C_UNK func_0200c3c4();                            /* extern */
extern void *data_020d9334;

s32 func_0209ae44(void) {
    func_0200baac(2, M2C_FIELD(data_020d9334, s32 *, 0), 0x2000, 0x200);
    func_0200baac(1, M2C_FIELD(data_020d9334, s32 *, 0x60), 0x1000, 0x20);
    func_0200c3c4();
    M2C_FIELD(data_020d9334, s32 *, 8)    = func_0200bf08(M2C_FIELD(data_020d9334, s32 *, 4), 2, 5, 4);
    M2C_FIELD(data_020d9334, s32 *, 0x68) = func_0200bf08(M2C_FIELD(data_020d9334, s32 *, 0x64), 1, 5, 3);
    func_0200c3c4();
    return 1;
}
