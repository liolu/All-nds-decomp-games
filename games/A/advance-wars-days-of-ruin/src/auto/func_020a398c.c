#include "m2c.h"

M2C_UNK func_020a38f4();                            /* extern */
extern void **data_027e0058;

void func_020a398c(s32 arg0) {
    if (arg0 == 0) {
        return;
    }
    if (arg0 == M2C_FIELD(*data_027e0058, u8 *, 0x5158)) {
        return;
    }
    func_020a38f4();
}
