#include "m2c.h"

M2C_UNK func_0207d880();          /* extern */
extern M2C_UNK data_021103b0;
extern u8 data_02167164;

void func_0207bc64(s32 arg0, s32 arg1) {
    if (arg1 != 0) {
        data_02167164 &= ~1;
        func_0207d880(&data_021103b0, 1);
        return;
    }
    data_02167164 |= 1;
    func_0207d880(&data_021103b0, 0);
}
