#include "m2c.h"

M2C_UNK func_020810f0();                /* extern */
M2C_UNK func_ov000_021d9884();                   /* extern */
extern s32 data_02164de4;
extern s32 data_ov000_021f6250;

void func_020970f4(void *arg0) {
    if (!(M2C_FIELD(arg0, u16 *, 0x2C) & 8)) {
        return;
    }
    func_020810f0(data_02164de4 + 0x2C, 0x1B4);
    func_ov000_021d9884(data_ov000_021f6250);
    M2C_FIELD(arg0, u16 *, 0x2C) = (u16) (M2C_FIELD(arg0, u16 *, 0x2C) & ~8);
}
