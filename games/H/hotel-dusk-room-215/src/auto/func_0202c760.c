#include "m2c.h"

s32 func_01ff89dc(f32);
s32 func_01ff8a7c(f32);
void func_0202fd3c();
void func_02030528();
void *func_0209f5b8();                        /* extern */
f32 func_0209f5c4();
void *func_0209f790();                        /* extern */
M2C_UNK func_020bd074();              /* extern */
s32 func_020bd1b4();                          /* extern */
M2C_UNK func_020bd21c();      /* extern */
M2C_UNK func_020bd2fc();      /* extern */

void func_0202c760(void *arg0) {
    f32 var_r0;
    f32 temp_r0;
    s32 temp_r4;
    s32 temp_r6;
    void *temp_r0_2;
    void *temp_r0_3;
    void *temp_r0_4;
    void *temp_r0_5;

    if (M2C_FIELD(arg0, s16 *, 0x15566) != 0) {
        return;
    }
    temp_r0                       = func_0209f5c4(arg0 + 0x168);
    temp_r6                       = func_01ff89dc(temp_r0);
    temp_r4                       = func_01ff8a7c(temp_r0);
    temp_r0_2                     = func_0209f5b8(arg0 + 0x168);
    M2C_FIELD(arg0, s32 *, 0x1DC) = (s32) M2C_FIELD(temp_r0_2, s32 *, 0);
    M2C_FIELD(arg0, s32 *, 0x1E0) = (s32) M2C_FIELD(temp_r0_2, s32 *, 4);
    M2C_FIELD(arg0, s32 *, 0x1E4) = (s32) M2C_FIELD(temp_r0_2, s32 *, 8);
    M2C_FIELD(arg0, s32 *, 0x1E8) = (s32) (M2C_FIELD(arg0, s32 *, 0x1DC) + temp_r6);
    M2C_FIELD(arg0, s32 *, 0x1F0) = (s32) (M2C_FIELD(arg0, s32 *, 0x1E4) + temp_r4);
    if (M2C_FIELD(arg0, f32 *, 0x1D8) > 0.0f) {
        var_r0 = 0.5f + (4096.0f * M2C_FIELD(arg0, f32 *, 0x1D8));
    } else {
        var_r0 = (4096.0f * M2C_FIELD(arg0, f32 *, 0x1D8)) - 0.5f;
    }
    M2C_FIELD(arg0, s32 *, 0x1EC) = (s32) (M2C_FIELD(arg0, s32 *, 0x1E0) + (s32) var_r0);
    func_020bd2fc(arg0 + 0x1E8, arg0 + 0x1DC, arg0 + 0x1F4);
    temp_r0_3 = arg0 + 0x1F4;
    func_020bd074(temp_r0_3, temp_r0_3);
    temp_r0_4                     = func_0209f790(arg0 + 0x168);
    M2C_FIELD(arg0, s32 *, 0x20C) = (s32) M2C_FIELD(temp_r0_4, s32 *, 0);
    M2C_FIELD(arg0, s32 *, 0x210) = (s32) M2C_FIELD(temp_r0_4, s32 *, 4);
    M2C_FIELD(arg0, s32 *, 0x214) = (s32) M2C_FIELD(temp_r0_4, s32 *, 8);
    M2C_FIELD(arg0, s32 *, 0x20C) = (s32) (0 - M2C_FIELD(arg0, s32 *, 0x20C));
    M2C_FIELD(arg0, s32 *, 0x210) = (s32) (0 - M2C_FIELD(arg0, s32 *, 0x210));
    M2C_FIELD(arg0, s32 *, 0x214) = (s32) (0 - M2C_FIELD(arg0, s32 *, 0x214));
    if (func_020bd1b4(arg0 + 0x20C) != 0) {
        temp_r0_5 = arg0 + 0x20C;
        func_020bd074(temp_r0_5, temp_r0_5);
        func_020bd21c(arg0 + 0x20C, arg0 + 0x1F4, arg0 + 0x200);
    }
    func_0202fd3c(arg0 + 4, 0);
    func_02030528(arg0 + 4);
}
