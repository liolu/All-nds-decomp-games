#include "m2c.h"

s32 func_0200b9d0();                                /* extern */
M2C_UNK func_0200bc5c();                     /* extern */
s32 func_020137a4();                                /* extern */
M2C_UNK func_0205a06c();                     /* extern */
extern M2C_UNK data_02164f70;

void func_020b0f68(void) {
    if (func_0200b9d0() == 0) {
        return;
    }
    func_0205a06c(4);
    if (func_020137a4() != 0) {
        M2C_FIELD(&data_02164f70, s32 *, 4) = 0x18;
        return;
    }
    func_0200bc5c(2);
    M2C_FIELD(&data_02164f70, s32 *, 4) = 0xF;
}
