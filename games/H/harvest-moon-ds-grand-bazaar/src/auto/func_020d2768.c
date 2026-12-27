#include "m2c.h"

M2C_UNK func_020eda50();          /* extern */
extern void *data_0227e1e8;
extern M2C_UNK func_020d27b8;

void func_020d2768(M2C_UNK arg0) {
    M2C_FIELD(data_0227e1e8, s8 *, 0x16)  = -1;
    M2C_FIELD(data_0227e1e8, u16 *, 0x14) = (u16) (M2C_FIELD(data_0227e1e8, u16 *, 0x14) + 1);
    if ((u32) M2C_FIELD(data_0227e1e8, u16 *, 0x14) < 4U) {
        return;
    }
    M2C_FIELD(data_0227e1e8, u16 *, 0x14) = 0U;
    func_020eda50(arg0, &func_020d27b8);
}
