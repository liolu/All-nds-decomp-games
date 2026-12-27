#include "m2c.h"

s32 func_020bd384(void *);                          /* extern */
M2C_UNK func_020dce30(void *, M2C_UNK, s32, u16);   /* extern */
M2C_UNK func_020dcfc4(void *, M2C_UNK, s32, u16);   /* extern */

void func_020f10a0(void *arg0, M2C_UNK arg1) {
    func_020dce30(arg0, arg1, func_020bd384(arg0 + 0x10), M2C_FIELD(arg0, u16 *, 0x9E));
    func_020dcfc4(arg0, arg1, func_020bd384(arg0 + 0x40), M2C_FIELD(arg0, u16 *, 0x9E));
}
