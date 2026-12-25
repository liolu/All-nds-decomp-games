#include "m2c.h"

M2C_UNK func_0204da1c();
M2C_UNK func_0204dcec();
M2C_UNK func_ov037_021fde90();
extern M2C_UNK data_020fda08;
extern M2C_UNK data_020ff87c;

void func_ov037_021fddcc(s8 *arg0) {
    u16 temp;

    if (M2C_FIELD(arg0, s16 *, 0x2A4) == 6) {
        return;
    }
    func_0204da1c(&data_020ff87c, 0);
    func_0204dcec(&data_020ff87c);
    if (M2C_FIELD(arg0, s16 *, 0x2B8) != 0) {
        func_ov037_021fde90(arg0);
    }
    temp                         = *(volatile u16 *) 0x04000208;
    *(volatile u16 *) 0x04000208 = 0;
    *(volatile s32 *) 0x04000540 = 1;
    (void) *(volatile u16 *) 0x04000208;
    *(volatile u16 *) 0x04000208          = temp;
    M2C_FIELD(&data_020fda08, s8 *, 0x35) = 1;
}
