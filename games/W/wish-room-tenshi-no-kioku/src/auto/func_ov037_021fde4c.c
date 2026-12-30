#include "m2c.h"

M2C_UNK func_0204de9c();
M2C_UNK func_0204e16c();
M2C_UNK func_ov037_021fdf10();
extern M2C_UNK data_020fdf08;
extern M2C_UNK data_020ffd7c;

void func_ov037_021fde4c(s8 *arg0) {
    u16 temp;

    if (M2C_FIELD(arg0, s16 *, 0x2A4) == 6) {
        return;
    }
    func_0204de9c(&data_020ffd7c, 0);
    func_0204e16c(&data_020ffd7c);
    if (M2C_FIELD(arg0, s16 *, 0x2B8) != 0) {
        func_ov037_021fdf10(arg0);
    }
    temp                         = *(volatile u16 *) 0x04000208;
    *(volatile u16 *) 0x04000208 = 0;
    *(volatile s32 *) 0x04000540 = 1;
    (void) *(volatile u16 *) 0x04000208;
    *(volatile u16 *) 0x04000208          = temp;
    M2C_FIELD(&data_020fdf08, s8 *, 0x35) = 1;
}
