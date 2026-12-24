#include "m2c.h"

M2C_UNK func_0208fb38(s32, s32);                    /* extern */
M2C_UNK func_0209260c(void *);                      /* extern */
s32 func_02092618(void *);                          /* extern */
s32 func_02092674(void *);                          /* extern */

void func_02090db8(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x62C) = arg1;
    if (arg1 < 0) {
        return;
    }
    if (M2C_FIELD(arg0, u16 *, 0x620) == 0) {
        return;
    }
    func_0209260c(arg0 + 0x630);
    if (func_02092674(arg0 + 0x630) == 0) {
        return;
    }
    do {
        func_0208fb38(func_02092618(arg0 + 0x630), M2C_FIELD(arg0, s32 *, 0x62C));
    } while (func_02092674(arg0 + 0x630) != 0);
}
