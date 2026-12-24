/* compiler: 1.2/sp2p3  */
#include "m2c.h"

s32 func_0200abdc(s32, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32, s32, s32); /* extern */
M2C_UNK func_0200c3c4();                            /* extern */
M2C_UNK func_0209bca0();                            /* extern */
M2C_UNK func_0209bd10();                            /* extern */
M2C_UNK func_0209bd98();                            /* extern */
M2C_UNK func_0209be04();                            /* extern */
M2C_UNK func_0209beec();                            /* extern */
extern void *data_020d934c;

void func_0209bfc0(void) {
    M2C_FIELD(data_020d934c, s32 *, 0xC) =
        func_0200abdc(M2C_FIELD(data_020d934c, s32 *, 8), 0, 0, 0, 0x100, 0x80, 0x100, 0x7F);
    M2C_FIELD(data_020d934c, s32 *, 0x6C) =
        func_0200abdc(M2C_FIELD(data_020d934c, s32 *, 0x68), 0, 0, 0, 0x100, 0x40, 0x100, 0x40);
    func_0200c3c4();
    func_0209beec();
    func_0209be04();
    func_0209bd98();
    func_0209bd10();
    func_0209bca0();
}
