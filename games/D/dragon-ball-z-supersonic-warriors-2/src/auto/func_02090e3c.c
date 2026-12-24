/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_0200baac(M2C_UNK, s32, M2C_UNK, M2C_UNK); /* extern */
s32 func_0200bf08(s32, M2C_UNK, M2C_UNK, M2C_UNK);  /* extern */
M2C_UNK func_0200c3c0();                            /* extern */
M2C_UNK func_0200c3c4();                            /* extern */
extern void *data_020d92a4;

s32 func_02090e3c(void) {
    func_0200c3c0();
    func_0200baac(0, M2C_FIELD(data_020d92a4, s32 *, 0), 0, 8);
    func_0200baac(0, M2C_FIELD(data_020d92a4, s32 *, 0x3C0), 8, 8);
    func_0200baac(0, M2C_FIELD(data_020d92a4, s32 *, 0x780), 0x10, 8);
    func_0200baac(0, M2C_FIELD(data_020d92a4, s32 *, 0x7E0), 0x18, 8);
    func_0200c3c4();
    M2C_FIELD(data_020d92a4, s32 *, 8)     = func_0200bf08(M2C_FIELD(data_020d92a4, s32 *, 4), 0, 5, 0);
    M2C_FIELD(data_020d92a4, s32 *, 0x3C8) = func_0200bf08(M2C_FIELD(data_020d92a4, s32 *, 0x3C4), 0, 0, 5);
    M2C_FIELD(data_020d92a4, s32 *, 0x788) = func_0200bf08(M2C_FIELD(data_020d92a4, s32 *, 0x784), 0, 4, 1);
    M2C_FIELD(data_020d92a4, s32 *, 0x7E8) = func_0200bf08(M2C_FIELD(data_020d92a4, s32 *, 0x7E4), 0, 1, 5);
    func_0200c3c4();
    return 1;
}
