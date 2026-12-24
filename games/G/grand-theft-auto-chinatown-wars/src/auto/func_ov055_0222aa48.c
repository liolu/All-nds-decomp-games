/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
s32 func_ov055_02225e60();
s32 func_ov055_0222aab4();
void func_01fff558();
void func_020a2a3c();
void func_ov055_02227578();
void func_02002a58();
extern M2C_UNK data_ov055_0222ca38;

void func_ov055_0222aa48(void *arg0) {
    s32 sp8[2];
    s32 sp0[2];
    s32 var_r4;
    void *temp_r7;

    var_r4 = 0;
    if ((s32) M2C_FIELD(arg0, s32 *, 0x1AC) > 0) {
        temp_r7 = arg0 + 0x1C;
        do {
            if (func_ov055_0222aab4(func_ov055_02225e60((s32) temp_r7, var_r4)) != 0) {
                func_01fff558((s32) sp8, (s32) arg0, *(PAIR8 *) (&data_ov055_0222ca38));
                func_020a2a3c((s32) sp0, 0, 0);
                func_ov055_02227578(func_ov055_02225e60((s32) temp_r7, var_r4), (s32) sp8, (s32) sp0);
                func_02002a58((s32) sp0);
                func_02002a58((s32) sp8);
            }
            var_r4 += 1;
        } while (var_r4 < (s32) M2C_FIELD(arg0, s32 *, 0x1AC));
    }
}
