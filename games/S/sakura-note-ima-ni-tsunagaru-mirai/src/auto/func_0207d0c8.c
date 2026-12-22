#include "m2c.h"

M2C_UNK func_0207cfd8(); /* extern */

void func_0207d0c8(void *arg0) {
    s32 temp_r4;

    temp_r4 = (s32) M2C_FIELD(arg0, s32 *, 0x68) >> 0xC;
    func_0207cfd8(arg0, 2, temp_r4, 0);
    func_0207cfd8(arg0, 0, temp_r4 - 0x3E, 0x12);
    func_0207cfd8(arg0, 1, temp_r4 - 0x4E, 0x2A);
}
