#include "m2c.h"

s16 func_0202abf8();                /* extern */
M2C_UNK func_0202ae80();            /* extern */
void *func_02040724();                /* extern */
extern M2C_UNK data_021bca48;

s32 func_020507ac(M2C_UNK arg0) {
    void *temp_r0;

    temp_r0 = func_02040724(&data_021bca48, func_0202abf8(arg0, 0));
    if (temp_r0 == NULL) {
        func_0202ae80(arg0, 0);
        return 0;
    }
    M2C_FIELD(temp_r0, s16 *, 0x36) = func_0202abf8(arg0, 1);
    M2C_FIELD(temp_r0, u16 *, 0x38) = (u16) (M2C_FIELD(temp_r0, u16 *, 0x38) | 4);
    func_0202ae80(arg0, 1);
    return 1;
}
