#include "m2c.h"

M2C_UNK func_01ff9a18();         /* extern */
M2C_UNK func_01ff9a74();           /* extern */

void func_02091330(void *arg0, void *arg1) {
    M2C_UNK sp0;

    if (M2C_FIELD(arg0, u8 *, 0x38) == 0) {
        func_01ff9a18(&sp0, M2C_FIELD(arg1, s16 *, 0xA), M2C_FIELD(arg1, s16 *, 0xC));
        func_01ff9a74(arg0 + 8, &sp0);
    }
    M2C_FIELD((arg0 + (M2C_FIELD(arg0, u8 *, 0x38) * 4)), void **, 0x28) = arg1;
    M2C_FIELD(arg0, u8 *, 0x38)                                          = (u8) (M2C_FIELD(arg0, u8 *, 0x38) + 1);
}
