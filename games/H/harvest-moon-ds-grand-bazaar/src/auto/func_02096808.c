#include "m2c.h"

M2C_UNK func_02040218();                         /* extern */
s32 func_0204025c();                             /* extern */
extern M2C_UNK data_02157d60;
extern u8 data_02157df4;

void func_02096808(void) {
    if ((func_0204025c(0x301) == 0) && (data_02157df4 == 3) && (M2C_FIELD(&data_02157d60, u8 *, 0x73) == 3)) {
        func_02040218(0x301);
    }
    if (func_0204025c(0x305) != 0) {
        return;
    }
    if ((func_0204025c(3) == 1) && (M2C_FIELD(&data_02157d60, u16 *, 0x70) == 0x6C)) {
        func_02040218(0x305);
    }
}
