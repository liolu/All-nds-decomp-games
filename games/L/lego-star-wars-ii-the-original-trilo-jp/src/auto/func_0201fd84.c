/* compiler: 2.0/base */
#include "m2c.h"

M2C_UNK func_02001990();             /* extern */

void func_0201fd84(void *arg0) {
    if (M2C_FIELD(arg0, u16 *, 0x216) != 0x13F) {
        M2C_FIELD(arg0, s8 *, 0x1C0) = 0;
        return;
    }
    M2C_FIELD(arg0, s8 *, 0x1C0) = 7;
    M2C_FIELD(arg0, s32 *, 8)    = (s32) (M2C_FIELD(arg0, s32 *, 8) | 1);
    func_02001990(arg0, 1);
}
