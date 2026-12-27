#include "m2c.h"

M2C_UNK func_020eda50();          /* extern */
extern void *data_0227e33c;
extern M2C_UNK func_020e7c90;

void func_020e7c54(M2C_UNK arg0) {
    M2C_FIELD(data_0227e33c, u8 *, 0x1D) = (u8) (M2C_FIELD(data_0227e33c, u8 *, 0x1D) + 1);
    if ((u32) M2C_FIELD(data_0227e33c, u8 *, 0x1D) < 8U) {
        return;
    }
    func_020eda50(arg0, &func_020e7c90);
}
