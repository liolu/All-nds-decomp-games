/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

void func_0207ac10();
s32 func_02076eb8();
extern M2C_UNK data_021c28d8;

void func_02079d28(void *arg0) {
    s32 var_r2;
    void *temp_r0;

    M2C_FIELD(arg0, s32 *, 0x2F8) = -1;
    M2C_FIELD(arg0, s32 *, 0x490) = 0xF055;
    M2C_FIELD(arg0, s32 *, 0x494) = 0;
    M2C_FIELD(arg0, s32 *, 0x488) = 0xF055;
    M2C_FIELD(arg0, s32 *, 0x48C) = 0;
    M2C_FIELD(arg0, s32 *, 0x4E0) = 1;
    func_0207ac10(arg0);
    var_r2 = 0;
    do {
        temp_r0 = arg0 + (var_r2 * 8);
        M2C_FIELD(temp_r0, s32 *, 0x4A0) = 0;
        M2C_FIELD(temp_r0, s32 *, 0x4A4) = 0;
        M2C_FIELD(temp_r0, s32 *, 0x4C0) = 0;
        var_r2 += 1;
        M2C_FIELD(temp_r0, s32 *, 0x4C4) = 0;
    } while (var_r2 < 4);
    if (M2C_FIELD(arg0, s32 *, 0x20) == 1) {
        if ((s32) M2C_FIELD(&data_021c28d8, s32 *, 0x68) >= 0) {
            M2C_FIELD(arg0, s32 *, 0x60) = (s32) M2C_FIELD(&data_021c28d8, s32 *, 0x68);
            return;
        }
        M2C_FIELD(arg0, s32 *, 0x60) = func_02076eb8(&data_021c28d8, M2C_FIELD(&data_021c28d8, s32 *, 0x68), var_r2);
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x60) = func_02076eb8(&data_021c28d8, 0, var_r2);
}
