#include "m2c.h"

M2C_UNK func_0201232c();                     /* extern */
extern void *data_020a85e4;

void func_02039fc8(void) {
    if ((s32) M2C_FIELD(data_020a85e4, s16 *, 0x5E) >= 0x279) {
        func_0201232c(0x14);
        return;
    }
    func_0201232c(0x13);
}
