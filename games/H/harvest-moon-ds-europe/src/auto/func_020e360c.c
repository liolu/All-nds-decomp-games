#include "m2c.h"

s32 func_020cb018(void *);                          /* extern */
M2C_UNK func_020ea914(void *, M2C_UNK, s32, M2C_UNK); /* extern */
M2C_UNK func_020eaaa8(void *, M2C_UNK, s32, M2C_UNK); /* extern */

void func_020e360c(void *arg0, M2C_UNK arg1) {
    if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x78), s8 *, 1) == 0) {
        return;
    }
    func_020ea914(arg0, arg1, func_020cb018(arg0 + 0x10), 3);
    func_020eaaa8(arg0, arg1, func_020cb018(arg0 + 0x40), 3);
}
