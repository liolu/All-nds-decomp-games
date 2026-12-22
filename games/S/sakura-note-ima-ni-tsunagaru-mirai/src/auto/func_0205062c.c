#include "m2c.h"

s32 func_0202abf8();                /* extern */
M2C_UNK func_0202ae80();            /* extern */
void *func_02040724();                /* extern */
extern M2C_UNK data_021bca48;

s32 func_0205062c(M2C_UNK arg0) {
    s32 temp_r4;
    void *temp_r0;

    temp_r0 = func_02040724(&data_021bca48, func_0202abf8(arg0, 0));
    if (temp_r0 == NULL) {
        func_0202ae80(arg0, 0);
        return 0;
    }
    temp_r4                        = func_0202abf8(arg0, 2);
    M2C_FIELD(temp_r0, s32 *, 8)   = (s32) (func_0202abf8(arg0, 1) << 0xC);
    M2C_FIELD(temp_r0, s32 *, 0xC) = (s32) (temp_r4 << 0xC);
    func_0202ae80(arg0, 1);
    return 1;
}
