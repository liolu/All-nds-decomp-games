#include "m2c.h"

s32 func_0202abf8();                /* extern */
M2C_UNK func_0202ae80();                /* extern */
void *func_0202d694();                       /* extern */
M2C_UNK func_020406a4();           /* extern */
M2C_UNK func_02040798();  /* extern */
extern M2C_UNK data_021bca48;

s32 func_02050520(M2C_UNK arg0) {
    s32 temp_r4;
    s32 temp_r5;
    s32 temp_r6;
    s32 temp_r7;
    void *temp_r0;

    temp_r7 = func_0202abf8(arg0, 0);
    temp_r6 = func_0202abf8(arg0, 1);
    temp_r5 = func_0202abf8(arg0, 2);
    temp_r4 = func_0202abf8(arg0, 3);
    temp_r0 = func_0202d694(0x48);
    if (temp_r0 != NULL) {
        func_02040798(temp_r0, temp_r7, temp_r6, temp_r5, temp_r4);
    }
    if (temp_r0 == NULL) {
        return 0;
    }
    func_020406a4(&data_021bca48, temp_r0);
    func_0202ae80(arg0, M2C_FIELD(temp_r0, s32 *, 4));
    return 1;
}
