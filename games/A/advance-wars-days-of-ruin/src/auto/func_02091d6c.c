#include "m2c.h"

M2C_UNK func_02091d4c();                            /* extern */
M2C_UNK func_020ae528();                         /* extern */
extern void *data_027e01d8;

void func_02091d6c(s32 arg0, s32 arg1) {
    func_02091d4c();
    if (arg1 != 0) {
        return;
    }
    func_020ae528(M2C_FIELD(data_027e01d8, s32 *, 0x30) + ((arg0 << 5) & ~1));
}
