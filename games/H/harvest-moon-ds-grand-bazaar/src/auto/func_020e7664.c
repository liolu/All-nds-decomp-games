#include "m2c.h"

M2C_UNK func_020bd808();                     /* extern */
M2C_UNK func_020eda50();          /* extern */
extern void *data_0227e33c;
extern M2C_UNK func_020e76c4;

void func_020e7664(M2C_UNK arg0) {
    M2C_FIELD(data_0227e33c, s8 *, 0x1A) = (s8) (M2C_FIELD(data_0227e33c, s8 *, 0x1A) - 1);
    func_020bd808(0x04000050, M2C_FIELD(data_0227e33c, s8 *, 0x1A));
    if ((s32) M2C_FIELD(data_0227e33c, s8 *, 0x1A) > -0xC) {
        return;
    }
    func_020eda50(arg0, &func_020e76c4);
}
