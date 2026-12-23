/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020134d8();                /* extern */

void func_02016644(void *arg0, void **arg1, s32 *arg2) {
    void *temp_r1;
    void *temp_r1_2;

    if (func_020134d8(arg0 + 0x24, *arg2, M2C_FIELD(*arg1, s32 *, 4)) != 0) {
        temp_r1 = *arg1;
        if (M2C_FIELD(temp_r1, s32 *, 0x10) != 0) {
            func_02016644(arg0, temp_r1 + 0x10, arg2);
            return;
        }
        M2C_FIELD(arg0, void **, 0x34)  = temp_r1;
        M2C_FIELD(arg0, void ***, 0x30) = (void **) (*arg1 + 0x10);
        return;
    }
    if (func_020134d8(arg0 + 0x24, M2C_FIELD(*arg1, s32 *, 4), *arg2) != 0) {
        temp_r1_2 = *arg1;
        if (M2C_FIELD(temp_r1_2, s32 *, 0x14) != 0) {
            func_02016644(arg0, temp_r1_2 + 0x14, arg2);
            return;
        }
        M2C_FIELD(arg0, void **, 0x34)  = temp_r1_2;
        M2C_FIELD(arg0, void ***, 0x30) = (void **) (*arg1 + 0x14);
        return;
    }
    M2C_FIELD(arg0, void ***, 0x30) = arg1;
}
