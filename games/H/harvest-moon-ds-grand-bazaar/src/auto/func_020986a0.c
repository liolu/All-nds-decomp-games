#include "m2c.h"

s32 func_0200b9d0();                                /* extern */
M2C_UNK func_020503c4();                     /* extern */
M2C_UNK func_0205a06c();                     /* extern */
M2C_UNK func_0205a08c();                            /* extern */
extern M2C_UNK data_02164f70;
extern u8 data_02164f82;

void func_020986a0(void) {
    if (func_0200b9d0() == 0) {
        return;
    }
    func_0205a06c(2);
    if (data_02164f82 == 9) {
        M2C_FIELD(&data_02164f70, s32 *, 4) = 5;
        return;
    }
    M2C_FIELD(&data_02164f70, s32 *, 4) = 5;
    func_0205a08c();
    func_020503c4(1);
}
