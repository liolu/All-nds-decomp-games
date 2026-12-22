#include "m2c.h"

s32 func_0202abf8();                /* extern */
M2C_UNK func_0202ae80();                /* extern */
void *func_02040d20();                /* extern */
s32 func_02044db4();               /* extern */
M2C_UNK func_0205f68c();                 /* extern */
extern M2C_UNK data_021c0570;
extern M2C_UNK data_021c0648;

s32 func_0204c21c(M2C_UNK arg0) {
    s32 temp_r4;
    s32 temp_r5;
    s32 temp_r6;
    void *temp_r0;

    temp_r4 = func_0202abf8(arg0, 0);
    temp_r6 = func_0202abf8(arg0, 1);
    temp_r5 = func_0202abf8(arg0, 2);
    temp_r0 = func_02040d20(&data_021c0570, temp_r4);
    if (func_02044db4(&data_021c0648, temp_r0) == 1) {
        if (temp_r6 == 0) {
            func_0205f68c(temp_r0, temp_r5);
        } else {
            func_0202ae80(arg0, M2C_FIELD(temp_r0, s32 *, 0x638));
        }
    } else {
        func_0202ae80(arg0, -1);
    }
    return 1;
}
