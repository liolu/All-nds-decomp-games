#include "m2c.h"

s32 func_020cb018(void *);                          /* extern */
M2C_UNK func_020ea914(void *, M2C_UNK, s32, u16);   /* extern */
M2C_UNK func_020eaaa8(void *, M2C_UNK, s32, u16);   /* extern */

void func_020fa090(void *arg0, M2C_UNK arg1) {
    func_020ea914(arg0, arg1, func_020cb018(arg0 + 0x10), M2C_FIELD(arg0, u16 *, 0x78));
    func_020eaaa8(arg0, arg1, func_020cb018(arg0 + 0x40), M2C_FIELD(arg0, u16 *, 0x78));
}
