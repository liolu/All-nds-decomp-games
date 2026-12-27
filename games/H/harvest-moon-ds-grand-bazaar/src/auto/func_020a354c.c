#include "m2c.h"

M2C_UNK func_0200b7f0();            /* extern */
M2C_UNK func_02011a28();                     /* extern */
M2C_UNK func_02020480();                     /* extern */
M2C_UNK func_0205a06c();                     /* extern */
s32 func_0205acd8();                 /* extern */
s32 func_0207bf64();                                /* extern */
extern u16 data_02165086;
extern void *data_02272528;

void func_020a354c(void) {
    s32 var_r0;
    s32 var_r1;
    void *temp_r4;

    temp_r4 = data_02272528;
    if (M2C_FIELD(temp_r4, s32 *, 0x90) != 0) {
        return;
    }
    if (M2C_FIELD(temp_r4, s32 *, 0x18) != 0x1E) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    M2C_FIELD(temp_r4, s32 *, 0x4C) = var_r0;
    if (func_0207bf64() == 1) {
        var_r1 = 1;
    } else {
        var_r1 = 0;
    }
    M2C_FIELD(temp_r4, s32 *, 0x50) = var_r1;
    if ((data_02165086 & 0x800) || (func_0205acd8(data_02272528 + 0x1C, 2) != 0)) {
        if (M2C_FIELD(temp_r4, s32 *, 0x4C) != 0) {
            func_02020480(0x65);
            M2C_FIELD(data_02272528, s32 *, 0x14) = 0x16;
            func_0205a06c(1);
            func_0200b7f0(5, 2);
            return;
        }
        func_02020480(0x67);
        return;
    }
    if (!(data_02165086 & 0x400) && (func_0205acd8(data_02272528 + 0x34, 2) == 0)) {
        return;
    }
    if (M2C_FIELD(temp_r4, s32 *, 0x50) != 0) {
        func_02020480(0x65);
        func_02011a28(0x62);
        M2C_FIELD(data_02272528, s32 *, 0x14) = 0x17;
        func_0205a06c(1);
        func_0200b7f0(5, 2);
        return;
    }
    func_02020480(0x67);
}
