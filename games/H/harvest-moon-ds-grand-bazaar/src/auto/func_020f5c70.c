#include "m2c.h"

M2C_UNK func_020c5b90();                      /* extern */
M2C_UNK func_020c5c14();                      /* extern */
extern void *data_0227e414;

void func_020f5c70(s32 arg0) {
    func_020c5b90(data_0227e414 + 0x11DC);
    M2C_FIELD(data_0227e414, s32 *, 0x1000) = arg0;
    func_020c5c14(data_0227e414 + 0x11DC);
}
