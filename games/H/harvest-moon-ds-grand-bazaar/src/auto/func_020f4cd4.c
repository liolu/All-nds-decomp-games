#include "m2c.h"

M2C_UNK func_020c50d0(); /* extern */
s32 func_020c53a0();                          /* extern */
M2C_UNK func_020c546c();                      /* extern */
extern void *data_0227e414;
extern M2C_UNK func_020f4d5c;

void func_020f4cd4(void) {
    if ((M2C_FIELD(data_0227e414, s32 *, 0x1188) != 0) && (func_020c53a0(data_0227e414 + 0x111C) == 0)) {
        return;
    }
    func_020c50d0(data_0227e414 + 0x111C, &func_020f4d5c, data_0227e414, data_0227e414 + 0x1000, 0x1000, 0x10);
    func_020c546c(data_0227e414 + 0x111C);
}
