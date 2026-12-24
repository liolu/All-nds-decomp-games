/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_0201269c(M2C_UNK);                     /* extern */
M2C_UNK func_02027018(void *, M2C_UNK, M2C_UNK);    /* extern */
void *func_02027298(u8);                            /* extern */
extern void *data_020d6010;

s32 func_0202605c(void *arg0) {
    void *temp_r0;

    temp_r0 = func_02027298(M2C_FIELD(arg0, u8 *, 0x1A));
    if (M2C_FIELD(data_020d6010, u8 *, 0x1675) != 0) {
        return 0;
    }
    if ((s32) ((s32) M2C_FIELD(((M2C_FIELD(arg0, u8 *, 0x1A) * 0x8E8) + (s32) data_020d6010), u16 *, 0x8D0) >> 8) < 0x32) {
        return 0;
    }
    if (M2C_FIELD(temp_r0, u8 *, 6) != 0x2C) {
        return 0;
    }
    if (M2C_FIELD((M2C_FIELD(temp_r0, s32 *, 0x50) + ((s32) (u8) (M2C_FIELD(temp_r0, u8 *, 0x20) + 0x20) >> 6)), u8 *, 0x24) ==
        3) {
        return 0;
    }
    if (M2C_FIELD((M2C_FIELD(arg0, s32 *, 0x50) + ((s32) (u8) (M2C_FIELD(arg0, u8 *, 0x20) + 0x20) >> 6)), u8 *, 0x24) == 3) {
        return 0;
    }
    func_02027018(arg0, 0x3200, 1);
    func_0201269c(8);
    M2C_FIELD(data_020d6010, void **, 0x11F4) = arg0;
    return 1;
}
