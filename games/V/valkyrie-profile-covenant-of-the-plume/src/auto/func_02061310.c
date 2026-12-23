#include "m2c.h"

M2C_UNK func_0204e410();                      /* extern */
M2C_UNK func_0204e454();                            /* extern */
M2C_UNK func_0204ff1c();                      /* extern */
extern M2C_UNK data_020a0c08;
extern M2C_UNK data_020a0c34;
extern M2C_UNK data_020a0c80;
extern M2C_UNK data_020a0cac;

void *func_02061310(void *arg0) {
    void **temp_r0;
    void **temp_r0_2;

    M2C_FIELD(arg0, M2C_UNK **, 0)    = &data_020a0c80;
    M2C_FIELD(arg0, M2C_UNK **, 0x14) = &data_020a0cac;
    temp_r0                           = M2C_FIELD(arg0, void ***, 0xE8);
    if (temp_r0 != NULL) {
        if (temp_r0 != NULL) {
            M2C_FIELD(*temp_r0, M2C_UNK(**)(), 4)(temp_r0);
        }
        M2C_FIELD(arg0, void ***, 0xE8) = NULL;
    }
    if (M2C_FIELD(arg0, s32 *, 0xEC) != 0) {
        func_0204e410();
        M2C_FIELD(arg0, s32 *, 0xEC) = 0;
    }
    if (M2C_FIELD(arg0, s32 *, 0xF0) != 0) {
        func_0204e454();
        M2C_FIELD(arg0, s32 *, 0xF0) = 0;
    }
    if (M2C_FIELD(arg0, s32 *, 0xF4) != 0) {
        func_0204e454();
        M2C_FIELD(arg0, s32 *, 0xF4) = 0;
    }
    if (M2C_FIELD(arg0, s32 *, 0xF8) != 0) {
        func_0204e454();
        M2C_FIELD(arg0, s32 *, 0xF8) = 0;
    }
    if (M2C_FIELD(arg0, s32 *, 0xFC) != 0) {
        func_0204e454();
        M2C_FIELD(arg0, s32 *, 0xFC) = 0;
    }
    M2C_FIELD(arg0, M2C_UNK **, 0)    = &data_020a0c08;
    M2C_FIELD(arg0, M2C_UNK **, 0x14) = &data_020a0c34;
    temp_r0_2                         = M2C_FIELD(arg0, void ***, 0xD8);
    if (temp_r0_2 != NULL) {
        if (temp_r0_2 != NULL) {
            M2C_FIELD(*temp_r0_2, M2C_UNK(**)(), 4)(temp_r0_2);
        }
        M2C_FIELD(arg0, void ***, 0xD8) = NULL;
    }
    if (M2C_FIELD(arg0, s32 *, 0xDC) != 0) {
        func_0204e454();
        M2C_FIELD(arg0, s32 *, 0xDC) = 0;
    }
    func_0204ff1c(arg0);
    func_0204e410(arg0);
    return arg0;
}
