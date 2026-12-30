#include "m2c.h"

M2C_UNK func_020c0f4c();                            /* extern */
M2C_UNK func_020c0ee0();               /* extern */
M2C_UNK func_020c0eac();                            /* extern */

void func_02069760(void *arg0) {
    func_020c0eac();
    func_020c0ee0(M2C_FIELD(arg0, s32 *, 4), M2C_FIELD(M2C_FIELD(arg0, void **, 0xC), s32 *, 8),
                  M2C_FIELD(arg0, s16 *, 0x16) * 2);
    func_020c0f4c();
    M2C_FIELD(arg0, s8 *, 0x20) = 0;
}
