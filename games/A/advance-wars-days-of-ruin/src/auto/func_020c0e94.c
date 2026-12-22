#include "m2c.h"

s16 func_0207c1b4();                             /* extern */
s16 func_0207c1d8();                             /* extern */
M2C_UNK func_020b1c60();                          /* extern */
M2C_UNK func_020b204c();                            /* extern */
void *func_020b22a4();      /* extern */
extern M2C_UNK data_02129608;

void func_020c0e94(void *arg0) {
    s16 temp_r0;
    s16 temp_r7;
    s32 var_r4;
    s32 var_r5;
    void *temp_r8;

    var_r5 = 0;
    var_r4 = 0;
    if ((s32) M2C_FIELD(arg0, u8 *, 0x4D) > 0) {
        do {
            temp_r8 = func_020b22a4(M2C_FIELD(arg0, s16 *, 0x54), M2C_FIELD(arg0, s16 *, 0x56) + (var_r5 * 8), &data_02129608,
                                    var_r4);
            temp_r7 = func_0207c1b4(var_r4);
            temp_r0 = func_0207c1d8(var_r4);
            M2C_FIELD(temp_r8, s16 *, 0x18)   = temp_r7;
            M2C_FIELD(temp_r8, s16 *, 0x1A)   = temp_r0;
            M2C_FIELD(temp_r8, void **, 0x10) = arg0;
            var_r4 += 1;
            var_r5 += temp_r0 >> 3;
        } while (var_r4 < (s32) M2C_FIELD(arg0, u8 *, 0x4D));
    }
    func_020b1c60(M2C_FIELD(arg0, u8 *, 0x4E));
    func_020b204c();
}
