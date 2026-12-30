#include "m2c.h"

M2C_UNK func_0204e318();
M2C_UNK func_0204e5e8();
M2C_UNK func_ov037_021fe99c();
extern M2C_UNK data_020fde48;
extern M2C_UNK data_020ffcc0;

void func_ov037_021fe8d8(s8 *arg0) {
    u16 temp;

    if (M2C_FIELD(arg0, s16 *, 0x2A4) == 6) {
        return;
    }
    func_0204e318(&data_020ffcc0, 0);
    func_0204e5e8(&data_020ffcc0);
    if (M2C_FIELD(arg0, s16 *, 0x2B8) != 0) {
        func_ov037_021fe99c(arg0);
    }
    temp                         = *(volatile u16 *) 0x04000208;
    *(volatile u16 *) 0x04000208 = 0;
    *(volatile s32 *) 0x04000540 = 1;
    (void) *(volatile u16 *) 0x04000208;
    *(volatile u16 *) 0x04000208          = temp;
    M2C_FIELD(&data_020fde48, s8 *, 0x35) = 1;
}
