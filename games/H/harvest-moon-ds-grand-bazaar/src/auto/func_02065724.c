#include "m2c.h"

M2C_UNK func_01ff95f0();                     /* extern */
s32 func_0200b9d0();                                /* extern */
M2C_UNK func_0205a06c();                     /* extern */
M2C_UNK func_020666f0();                            /* extern */
extern M2C_UNK data_02164f70;

void func_02065724(void) {
    func_01ff95f0(4);
    if (func_0200b9d0() == 0) {
        return;
    }
    func_020666f0();
    func_0205a06c(6);
    M2C_FIELD(&data_02164f70, s32 *, 4) = 5;
}
