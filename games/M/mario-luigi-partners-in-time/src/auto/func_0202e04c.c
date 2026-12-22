/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_0202e2e8();                     /* extern */
M2C_UNK func_0203aa14();                   /* extern */
extern M2C_UNK data_02060e0c;
extern M2C_UNK data_02060e38;

void func_0202e04c(void) {
    if (M2C_FIELD(&data_02060e38, s32 *, 0x3C) == 0) {
        return;
    }
    func_0203aa14(&data_02060e0c);
    func_0202e2e8(0);
    M2C_FIELD(&data_02060e38, s32 *, 0x3C) = 0;
}
