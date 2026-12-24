/* compiler: 1.2/sp2p3  */
#include "m2c.h"

s32 func_0200abdc(s32, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32, s32, s32); /* extern */
M2C_UNK func_0200c3c4();                            /* extern */
M2C_UNK func_02092bf0();                            /* extern */
M2C_UNK func_020934c0();                            /* extern */
extern void *data_020d92c4;

s32 func_020934dc(void) {
    M2C_FIELD(data_020d92c4, s32 *, 0xC) = func_0200abdc(M2C_FIELD(data_020d92c4, s32 *, 8), 0, 0, 0, 0x80, 0x20, 0x80, 0x20);
    M2C_FIELD(data_020d92c4, s32 *, 0xCC) =
        func_0200abdc(M2C_FIELD(data_020d92c4, s32 *, 0xC8), 0, 0, 0, 0x80, 0x80, 0x80, 0x80);
    func_0200c3c4();
    func_020934c0();
    func_02092bf0();
    return 1;
}
