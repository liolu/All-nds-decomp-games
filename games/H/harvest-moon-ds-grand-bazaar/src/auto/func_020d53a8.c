#include "m2c.h"

M2C_UNK func_020eb1b8();                         /* extern */
M2C_UNK func_020eda50();              /* extern */
extern void *data_0227e240;
extern M2C_UNK func_020d62c8;

void func_020d53a8(void) {
    func_020eb1b8(M2C_FIELD(data_0227e240, s32 *, 0x58));
    func_020eda50(M2C_FIELD(data_0227e240, s32 *, 0x5C), &func_020d62c8);
}
