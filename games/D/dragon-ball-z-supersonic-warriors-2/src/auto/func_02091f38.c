/* compiler: 1.2/sp2p3  */
#include "m2c.h"

s32 func_0200abdc(s32, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32, s32, s32); /* extern */
M2C_UNK func_0200c3c4();                            /* extern */
M2C_UNK func_02091f1c();                            /* extern */
extern void *data_020d92b0;

s32 func_02091f38(void) {
    M2C_FIELD(data_020d92b0, s32 *, 0xC) = func_0200abdc(M2C_FIELD(data_020d92b0, s32 *, 8), 0, 0, 0, 0x80, 0x80, 0x80, 0x80);
    M2C_FIELD(data_020d92b0, s32 *, 0x6C) =
        func_0200abdc(M2C_FIELD(data_020d92b0, s32 *, 0x68), 1, 0, 0, 0x40, 0x10, 0x40, 0x10);
    func_0200c3c4();
    func_02091f1c();
    return 1;
}
