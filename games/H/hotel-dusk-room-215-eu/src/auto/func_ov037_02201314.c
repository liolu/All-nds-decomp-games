#include "m2c.h"

M2C_UNK func_0204e684();
M2C_UNK func_0204e954();
M2C_UNK func_ov037_022013d8();
extern M2C_UNK data_02100ee8;
extern M2C_UNK data_02102d5c;

void func_ov037_02201314(s8 *arg0) {
    u16 temp;

    if (M2C_FIELD(arg0, s16 *, 0x2A4) == 6) {
        return;
    }
    func_0204e684(&data_02102d5c, 0);
    func_0204e954(&data_02102d5c);
    if (M2C_FIELD(arg0, s16 *, 0x2B8) != 0) {
        func_ov037_022013d8(arg0);
    }
    temp                         = *(volatile u16 *) 0x04000208;
    *(volatile u16 *) 0x04000208 = 0;
    *(volatile s32 *) 0x04000540 = 1;
    (void) *(volatile u16 *) 0x04000208;
    *(volatile u16 *) 0x04000208          = temp;
    M2C_FIELD(&data_02100ee8, s8 *, 0x35) = 1;
}
