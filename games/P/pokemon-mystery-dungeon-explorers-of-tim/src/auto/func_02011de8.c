#include "m2c.h"

M2C_UNK func_020093b4();                            /* extern */
M2C_UNK func_0200972c();                         /* extern */
M2C_UNK func_0200a538();                         /* extern */
extern void *data_020a7ec4;

void func_02011de8(void) {
    func_0200a538(M2C_FIELD(data_020a7ec4, s32 *, 4));
    if (M2C_FIELD(data_020a7ec4, s32 *, 8) != 0) {
        func_020093b4();
        return;
    }
    func_0200972c(M2C_FIELD(data_020a7ec4, s32 *, 0xC));
}
