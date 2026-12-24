#include "m2c.h"

s32 func_02004f90();
s32 func_ov000_01ffc278();
extern M2C_UNK data_ov000_01ffc4c0;

s32 func_ov000_01ffc18c(void *arg0, void *arg1, s32 arg2) {
    s32 temp_r0;

    M2C_FIELD(&data_ov000_01ffc4c0, s32 *, 0x28) = 0;
    M2C_FIELD(&data_ov000_01ffc4c0, s32 *, 0x24) = 0;
    M2C_FIELD(&data_ov000_01ffc4c0, s32 *, 0x20) = 0;
    M2C_FIELD(&data_ov000_01ffc4c0, s32 *, 0x1C) = 0;
    M2C_FIELD(&data_ov000_01ffc4c0, s32 *, 0x18) = 0;
    M2C_FIELD(&data_ov000_01ffc4c0, s32 *, 0x14) = 0;
    M2C_FIELD(&data_ov000_01ffc4c0, s32 *, 0x10) = 0;
    M2C_FIELD(&data_ov000_01ffc4c0, s32 *, 0xC)  = 0;
    M2C_FIELD(&data_ov000_01ffc4c0, s32 *, 8)    = 0;
    M2C_FIELD(&data_ov000_01ffc4c0, s32 *, 4)    = 0;
    M2C_FIELD(&data_ov000_01ffc4c0, s32 *, 0)    = 0;
    M2C_FIELD(&data_ov000_01ffc4c0, s32 *, 0x2C) = 0;
    M2C_FIELD(arg0, void **, 4)                  = arg1;
    if (arg2 != 0) {
        M2C_FIELD(arg0, s32 *, 0) = arg2;
    } else {
        temp_r0                                              = func_02004f90(M2C_FIELD(arg1, s32 *, 4) + 1);
        M2C_FIELD(arg0, s32 *, 0)                            = temp_r0;
        *(s8 *) ((s8 *) temp_r0 + M2C_FIELD(arg1, s32 *, 4)) = 0;
    }
    func_ov000_01ffc278((s32) arg0, M2C_FIELD(arg0, s32 *, 0), (s32) M2C_FIELD(arg0, void **, 4), 0);
    return M2C_FIELD(arg0, s32 *, 0);
}
