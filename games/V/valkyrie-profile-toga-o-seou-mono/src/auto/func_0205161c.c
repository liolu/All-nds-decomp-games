#include "m2c.h"

M2C_UNK func_0204e410();                            /* extern */
M2C_UNK func_02051740();                            /* extern */

void func_0205161c(void *arg0) {
    void **temp_r0;
    void **temp_r0_2;

    func_02051740();
    M2C_FIELD(arg0, s8 *, 0x44) = 0;
    temp_r0                     = M2C_FIELD(arg0, void ***, 4);
    if (temp_r0 != NULL) {
        if (temp_r0 != NULL) {
            M2C_FIELD(*temp_r0, M2C_UNK(**)(), 4)(temp_r0);
        }
        M2C_FIELD(arg0, void ***, 4) = NULL;
    }
    if (M2C_FIELD(arg0, s32 *, 8) != 0) {
        func_0204e410();
        M2C_FIELD(arg0, s32 *, 8) = 0;
    }
    if (M2C_FIELD(arg0, s32 *, 0xC) != 0) {
        func_0204e410();
        M2C_FIELD(arg0, s32 *, 0xC) = 0;
    }
    temp_r0_2 = M2C_FIELD(arg0, void ***, 0x10);
    if (temp_r0_2 != NULL) {
        if (temp_r0_2 != NULL) {
            M2C_FIELD(*temp_r0_2, M2C_UNK(**)(), 4)(temp_r0_2);
        }
        M2C_FIELD(arg0, void ***, 0x10) = NULL;
    }
    if (M2C_FIELD(arg0, s32 *, 0x14) != 0) {
        func_0204e410();
        M2C_FIELD(arg0, s32 *, 0x14) = 0;
    }
    if (M2C_FIELD(arg0, s32 *, 0x18) != 0) {
        func_0204e410();
        M2C_FIELD(arg0, s32 *, 0x18) = 0;
    }
    if (((u32) (M2C_FIELD(arg0, u8 *, 0x34) << 0x1F) >> 0x1F) != 0) {
        if (M2C_FIELD(arg0, s32 *, 0x20) != 0) {
            func_0204e410();
            M2C_FIELD(arg0, s32 *, 0x20) = 0;
        }
        if (M2C_FIELD(arg0, s32 *, 0x24) != 0) {
            func_0204e410();
            M2C_FIELD(arg0, s32 *, 0x24) = 0;
        }
        M2C_FIELD(arg0, u8 *, 0x34) = (u8) (M2C_FIELD(arg0, u8 *, 0x34) & ~1);
    }
    if (M2C_FIELD(arg0, s32 *, 0x38) == 0) {
        return;
    }
    func_0204e410();
    M2C_FIELD(arg0, s32 *, 0x38) = 0;
}
