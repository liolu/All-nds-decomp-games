#include "m2c.h"

M2C_UNK func_02040218();                     /* extern */
M2C_UNK func_02040238();                         /* extern */
s32 func_0204025c();                             /* extern */
extern M2C_UNK data_02157d60;

void func_02096718(void) {
    if (func_0204025c(0x306) == 1) {
        if (func_0204025c(0xE) == 0) {
            func_02040218(0xE);
        } else if (func_0204025c(0xF) == 0) {
            func_02040218(0xF);
        } else if (func_0204025c(3) == 0) {
            func_02040218(3);
            func_02040218(0x44);
        }
        func_02040238(0x306);
        func_02040218(0x42);
    }
    if (func_0204025c(0x307) != 1) {
        return;
    }
    M2C_FIELD(&data_02157d60, u16 *, 0x70) = (u16) (M2C_FIELD(&data_02157d60, u16 *, 0x70) + 0xC);
    func_02040238(0x307);
    func_02040218(0x42);
}
