#include "m2c.h"

M2C_UNK func_02082be8();                     /* extern */
M2C_UNK func_02093be4();                         /* extern */
M2C_UNK func_02093c68();                      /* extern */

s32 func_0207aed0(void *arg0) {
    s32 temp_r1;
    void *temp_r4;
    void *temp_r5;
    void *temp_r6;

    temp_r4 = M2C_FIELD(arg0, void **, 4);
    temp_r5 = M2C_FIELD(temp_r4, void **, 0x64);
    temp_r6 = M2C_FIELD(temp_r5, void **, 0xC4);
    func_02093be4(temp_r5 + 0xE0);
    temp_r1 = M2C_FIELD(arg0, s32 *, 0x10);
    if (temp_r1 != 0) {
        M2C_FIELD(temp_r6, s32 *, 0xC) = temp_r1;
        func_02082be8(1);
        M2C_FIELD(temp_r4, s8 *, 0x73) = 4;
    } else {
        M2C_FIELD(temp_r4, s8 *, 0x73) = 0;
        func_02082be8();
        M2C_FIELD(temp_r6, s32 *, 0xC) = 0;
    }
    func_02093c68(temp_r5 + 0xE0);
    return 0;
}
