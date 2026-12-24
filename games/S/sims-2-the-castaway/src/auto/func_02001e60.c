#include "m2c.h"

M2C_UNK func_020015a8(void *, M2C_UNK);             /* extern */
void *func_02002414(s32);                           /* extern */
void *func_02058728(M2C_UNK *, s8);                 /* extern */
M2C_UNK func_02058c78(M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_02066798(void *, M2C_UNK);             /* extern */
s32 func_02069164(s32);                             /* extern */
extern M2C_UNK data_020c3b24;

s32 func_02001e60(void *arg0) {
    void *temp_r0;

    temp_r0 = func_02002414(M2C_FIELD(arg0, s32 *, 0x18));
    if (func_02069164(M2C_FIELD(temp_r0, s32 *, 0xC)) != 0) {
        if (M2C_FIELD(func_02058728(&data_020c3b24, M2C_FIELD(&data_020c3b24, s8 *, 0xFC)), s32 *, 0x24) == 0x1E) {
            func_02058c78(&data_020c3b24, 0x1E, 0);
        } else {
            func_02066798(temp_r0, 0xA);
        }
        func_020015a8(arg0, 1);
        return 1;
    }
    return 0;
}
