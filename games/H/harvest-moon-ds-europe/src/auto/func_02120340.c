#include "m2c.h"

s32 func_020cb018(void *);                          /* extern */
M2C_UNK func_020ea914(void *, M2C_UNK, s32, M2C_UNK); /* extern */
M2C_UNK func_020eaaa8(void *, M2C_UNK, s32, M2C_UNK); /* extern */

void func_02120340(void *arg0, M2C_UNK arg1) {
    if (M2C_FIELD(arg0, u8 *, 0x78) != 0) {
        return;
    }
    if (*M2C_FIELD(arg0, s8 **, 0x74) == 0) {
        return;
    }
    func_020ea914(arg0, arg1, func_020cb018(arg0 + 0x10), 3);
    func_020eaaa8(arg0, arg1, func_020cb018(arg0 + 0x40), 3);
}
