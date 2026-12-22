#include "m2c.h"

M2C_UNK func_02022e74();                      /* extern */
M2C_UNK func_02023384();                      /* extern */
void *func_02046050();                              /* extern */
s32 func_0208232c();                                /* extern */
M2C_UNK func_02082ef8();        /* extern */
extern void *data_020e5b18;
extern s32 data_020ec2f0;

void func_02025cb4(void *arg0, void *arg1, s32 arg2) {
    s32 var_r0;
    void *temp_r3;
    void *var_r0_2;

    if (M2C_FIELD(arg0, void **, 0x4C) == NULL) {
        return;
    }
    if (M2C_FIELD(arg0, u8 *, 0x138) != 1) {
        return;
    }
    M2C_FIELD(arg0, void **, 0x144) = arg1;
    func_02022e74(arg1);
    temp_r3                        = M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), void **, 0x48);
    M2C_FIELD(temp_r3, u8 *, 0x1F) = (u8) (M2C_FIELD(temp_r3, u8 *, 0x1F) & ~8);
    M2C_FIELD(arg0, s32 *, 0x140)  = 0x12C;
    M2C_FIELD(arg0, s8 *, 0x13C)   = 1;
    M2C_FIELD(arg0, s8 *, 0x13B)   = 1;
    if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x150), s32 *, 4) != 0) {
        var_r0 = data_020ec2f0;
        if (var_r0 == 0) {
            var_r0 = func_0208232c();
        }
        func_02082ef8(var_r0, M2C_FIELD(arg0, void **, 0x150), 0);
    }
    if (arg2 >= 0) {
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x150), s16 *, 0x2C) = (s16) arg2;
    } else {
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x150), s16 *, 0x2C) = (s16) M2C_FIELD(arg0, s32 *, 0x154);
        M2C_FIELD(arg0, s32 *, 0x154)                           = (s32) (M2C_FIELD(arg0, s32 *, 0x154) + 1);
    }
    var_r0_2 = data_020e5b18;
    if (var_r0_2 == NULL) {
        var_r0_2 = func_02046050();
    }
    if (M2C_FIELD(var_r0_2, u8 *, 0x12) != 4) {
        return;
    }
    if (M2C_FIELD(arg0, u8 *, 0x188) == 0) {
        return;
    }
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x144), s8 *, 0xE8) = 1;
    func_02023384(M2C_FIELD(arg0, void **, 0x144));
    M2C_FIELD(arg0, u8 *, 0x188) = 0U;
}
