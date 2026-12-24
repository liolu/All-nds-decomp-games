#include "m2c.h"

M2C_UNK func_02068a64(void *, M2C_UNK);             /* extern */
M2C_UNK func_0208c0f0();                            /* extern */
extern u8 data_020dd96c;

void func_02069488(void *arg0) {
    func_0208c0f0();
    func_02068a64(arg0, 0);
    func_02068a64(arg0 + 0xC4, 1);
    func_02068a64(arg0 + 0x188, 2);
    M2C_FIELD(arg0, s32 *, 0x28C) = (s32) data_020dd96c;
}
