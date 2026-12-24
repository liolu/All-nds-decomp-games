#include "m2c.h"

s32 func_02005aa4();
s32 func_020c2658();
void func_020c03a0();
void func_020c032c();
void func_020c02d4();
extern M2C_UNK data_020fd994;

s32 func_02083b38(s32 arg0, s16 arg1, s16 arg2) {
    s32 temp_r0_2;
    u16 temp_r0;
    void **var_r1;
    void *temp_r1;
    s32 var_r2;
    void *var_r3;
    void **var_r4;
    void *temp_r5;
    s32 var_r6;

    var_r3 = M2C_FIELD((arg0 + (arg1 * 4)), void **, 8);
    if (var_r3 != 0) {
    loop_1:
        if (M2C_FIELD(var_r3, s32 *, 0x20) != arg2) {
            var_r3 = M2C_FIELD(var_r3, void **, 0x40);
            if (var_r3 != 0) {
                goto loop_1;
            }
        }
    }
    if (var_r3 == 0) {
        return 0;
    }
    var_r4  = NULL;
    var_r2  = 0;
    temp_r5 = var_r3 + 0x28;
    var_r1  = arg0 + 0x30;
loop_7:
    if (*var_r1 == 0) {
        var_r4 = var_r1;
    } else {
        var_r2 += 1;
        var_r1 = (void **) ((s8 *) var_r1 + 0x10);
        if (var_r2 < 0x40) {
            goto loop_7;
        }
    }
    if (var_r4 == 0) {
        return 0;
    }
    temp_r1 = M2C_FIELD(temp_r5, void **, 4);
    var_r6  = 0;
    temp_r0 = M2C_FIELD(temp_r1, u16 *, 0x18);
    if (temp_r0 == 1) {
        var_r6 = M2C_FIELD(temp_r1, u16 *, 0x1A) * 2;
    } else {
        if (temp_r0 == 3) {
            var_r6 = 0x200;
        } else if (temp_r0 == 4) {
            var_r6 = 0x200;
        } else if (temp_r0 == 5) {
            var_r6 = 0x20;
        } else if (temp_r0 == 1) {
            var_r6 = M2C_FIELD(temp_r1, u16 *, 0x1A) * 2;
        }
    }
    temp_r0_2                     = func_02005aa4(&data_020fd994, 1, var_r6);
    M2C_FIELD(var_r4, void **, 0) = temp_r5;
    M2C_FIELD(var_r4, s32 *, 4)   = -1;
    M2C_FIELD(var_r4, s32 *, 8)   = temp_r0_2;
    M2C_FIELD(var_r4, s16 *, 0xC) = arg1;
    M2C_FIELD(var_r4, s16 *, 0xE) = arg2;
    func_020c2658(M2C_FIELD(temp_r5, s32 *, 0x10), var_r6);
    func_020c03a0();
    func_020c032c(M2C_FIELD(temp_r5, s32 *, 0x10), M2C_FIELD(var_r4, s32 *, 8), var_r6);
    func_020c02d4();
    return 1;
}
