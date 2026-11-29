#include "m2c.h"

s32 func_020206f0(u32 *, void *, M2C_UNK);          /* extern */
M2C_UNK func_02020624(u32 *, s32);        /* extern */

s32 func_ov123_020945b4(void *arg0) {
    u32 table[0x100];
    s32 crc;

    func_02020624(table, 0xEDB88320);
    crc = func_020206f0(table, arg0, 0x3C);
    if (crc == M2C_FIELD(arg0, s32 *, 0x3C)) {
        return 1;
    }
    return 0;
}
