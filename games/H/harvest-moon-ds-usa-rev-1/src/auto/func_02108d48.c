#include "m2c.h"

s32 func_020d5ef8(void *);                          /* extern */
M2C_UNK func_020f589c(void *, M2C_UNK, s32, u16);   /* extern */
M2C_UNK func_020f5a30(void *, M2C_UNK, s32, u16);   /* extern */

void func_02108d48(void *arg0, M2C_UNK arg1) {
    func_020f589c(arg0, arg1, func_020d5ef8(arg0 + 0x10), M2C_FIELD(arg0, u16 *, 0x9E));
    func_020f5a30(arg0, arg1, func_020d5ef8(arg0 + 0x40), M2C_FIELD(arg0, u16 *, 0x9E));
}
