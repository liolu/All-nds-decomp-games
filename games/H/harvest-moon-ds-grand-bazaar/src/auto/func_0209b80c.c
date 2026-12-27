#include "m2c.h"

s32 func_0200b9d0();                                /* extern */
s32 func_0200bc6c();                                /* extern */
s32 func_02011a38();                                /* extern */
M2C_UNK func_020137c0();                            /* extern */
M2C_UNK func_0204547c();                            /* extern */
M2C_UNK func_0204a6cc();                     /* extern */
M2C_UNK func_0205a06c();                     /* extern */
extern M2C_UNK data_02164f70;

void func_0209b80c(void) {
    if (func_0200b9d0() == 0) {
        return;
    }
    func_0205a06c(0x10);
    if ((func_0200bc6c() == 2) || (func_0200bc6c() == 3)) {
        func_020137c0();
        func_0204547c();
        func_0204a6cc(3);
        M2C_FIELD(&data_02164f70, s32 *, 4) = 4;
        return;
    }
    if (func_02011a38() != 0x63) {
        M2C_FIELD(&data_02164f70, s32 *, 4) = 0xF;
    }
}
