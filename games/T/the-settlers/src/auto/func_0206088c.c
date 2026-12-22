#include "m2c.h"

M2C_UNK func_0206f7f0();                 /* extern */
extern s32 data_0209b128;

void func_0206088c(void *arg0) {
    if (M2C_FIELD(arg0, u16 *, 0x12) == 0xFFFF) {
        return;
    }
    func_0206f7f0(data_0209b128, arg0 + 0x12);
}
