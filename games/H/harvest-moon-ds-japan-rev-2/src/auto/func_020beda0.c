/* compiler: 1.2/base */
#include "m2c.h"

s32 func_020bef64();     /* extern */
extern M2C_UNK data_0215ee08;
extern M2C_UNK data_0215ee0c;
extern void *data_021c230c;

void func_020beda0(s16 arg0) {
    s16 sp0;
    void *temp_r4;

    sp0                               = arg0;
    temp_r4                           = data_021c230c;
    M2C_FIELD(temp_r4, u16 *, 0x7350) = (u16) ((M2C_FIELD(temp_r4, u16 *, 0x7350) & ~0xFE00) |
                                               ((func_020bef64(&sp0, &data_0215ee08, &data_0215ee0c) & 0x7F) << 9));
}
