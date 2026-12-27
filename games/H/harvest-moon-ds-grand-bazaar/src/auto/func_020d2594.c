#include "m2c.h"

M2C_UNK func_020eda50();              /* extern */
extern void *data_0227e1e8;
extern M2C_UNK func_020d2944;

void func_020d2594(void) {
    M2C_FIELD(data_0227e1e8, s8 *, 0x19) = 1;
    func_020eda50(M2C_FIELD(data_0227e1e8, s32 *, 0xC), &func_020d2944);
}
