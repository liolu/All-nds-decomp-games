#include "m2c.h"

M2C_UNK func_020eb1b8();                         /* extern */
M2C_UNK func_020eda50();              /* extern */
extern void *data_0227e23c;
extern M2C_UNK func_020d4d38;

void func_020d3724(void) {
    func_020eb1b8(M2C_FIELD(data_0227e23c, s32 *, 0x114));
    func_020eda50(M2C_FIELD(data_0227e23c, s32 *, 0x118), &func_020d4d38);
}
