#include "m2c.h"

M2C_UNK func_02031e60();                            /* extern */
M2C_UNK func_020326f8();              /* extern */

void func_02031e90(void *arg0, void *arg1, void *arg2, s32 arg3) {
    M2C_UNK (*temp_r3)(void *, void *, void *);
    M2C_UNK (*temp_r3_2)(void *, void *, void *);
    M2C_UNK (*temp_r3_3)(void *, void *, void *);
    M2C_UNK (*temp_r3_4)(void *, void *, void *);

    func_02031e60();
    if (arg3 == 0) {
        return;
    }
    if (M2C_FIELD(arg0, u8 *, 0x18) & 2) {
        func_020326f8(arg1 + 0xA4, arg2 + 0xA4);
        temp_r3 = M2C_FIELD(arg2, M2C_UNK(**)(void *, void *, void *), 0xCC);
        if (temp_r3 != NULL) {
            temp_r3(arg2, arg1, arg0);
        }
        temp_r3_2 = M2C_FIELD(arg1, M2C_UNK(**)(void *, void *, void *), 0xC8);
        if (temp_r3_2 != NULL) {
            temp_r3_2(arg1, arg2, arg0);
        }
    }
    if (!(M2C_FIELD(arg0, u8 *, 0x18) & 1)) {
        return;
    }
    func_020326f8(arg2 + 0xA4, arg1 + 0xA4);
    temp_r3_3 = M2C_FIELD(arg1, M2C_UNK(**)(void *, void *, void *), 0xCC);
    if (temp_r3_3 != NULL) {
        temp_r3_3(arg1, arg2, arg0);
    }
    temp_r3_4 = M2C_FIELD(arg2, M2C_UNK(**)(void *, void *, void *), 0xC8);
    if (temp_r3_4 == NULL) {
        return;
    }
    temp_r3_4(arg2, arg1, arg0);
}
