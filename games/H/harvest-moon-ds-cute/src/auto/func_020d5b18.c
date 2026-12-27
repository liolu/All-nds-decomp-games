#include "m2c.h"

s32 func_020bd384(void *);                          /* extern */
M2C_UNK func_020dce30(void *, M2C_UNK, s32, M2C_UNK); /* extern */
M2C_UNK func_020dcfc4(void *, M2C_UNK, s32, M2C_UNK); /* extern */

void func_020d5b18(void *arg0, M2C_UNK arg1) {
    if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x78), s8 *, 1) == 0) {
        return;
    }
    func_020dce30(arg0, arg1, func_020bd384(arg0 + 0x10), 3);
    func_020dcfc4(arg0, arg1, func_020bd384(arg0 + 0x40), 3);
}
