/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_020022e8(u8);                          /* extern */
M2C_UNK func_02002300(u8);                          /* extern */
M2C_UNK func_020027e4(M2C_UNK, s32);                /* extern */
M2C_UNK func_0200288c(M2C_UNK);                     /* extern */
M2C_UNK func_020028f8(u8);                          /* extern */
s32 func_0205eb74();                                /* extern */
extern u8 data_020d6220;
extern u8 data_020d6228;

void func_0205bee0(void) {
    s32 temp_r4;

    if (data_020d6220 != 0xFF) {
        return;
    }
    temp_r4 = (data_020d6228 * 0x34) + func_0205eb74();
    func_0200288c(0);
    func_020027e4(0, M2C_FIELD(temp_r4, s32 *, 0x10));
    func_020027e4(0, M2C_FIELD(temp_r4, s32 *, 0x14));
    func_020027e4(0, M2C_FIELD(temp_r4, s32 *, 0x18));
    func_0200288c(1);
    func_020027e4(1, M2C_FIELD(temp_r4, s32 *, 0x1C));
    func_020027e4(1, M2C_FIELD(temp_r4, s32 *, 0x20));
    func_020027e4(1, M2C_FIELD(temp_r4, s32 *, 0x24));
    func_02002300((u8) M2C_FIELD(temp_r4, u16 *, 0x2A));
    func_020022e8((u8) M2C_FIELD(temp_r4, u16 *, 0x28));
    func_020028f8((u8) M2C_FIELD(temp_r4, s32 *, 0xC));
}
