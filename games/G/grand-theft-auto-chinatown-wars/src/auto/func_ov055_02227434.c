/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_ov055_022274d8();
s32 func_ov055_02225e60();
s32 func_ov055_02225e68();
void func_01fff558();
void func_020a2a3c();
void func_ov055_022274f8();
void func_02002a58();
extern M2C_UNK data_ov055_0222ca40;

void func_ov055_02227434(s32 arg0, s32 arg1, s32 arg2) {
    s32 sp18[2];
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];
    s32 temp_r4;
    s32 var_r5;

    func_ov055_022274d8(arg0, arg1, arg2);
    var_r5 = 0;
    if ((s32) M2C_FIELD(arg0, s32 *, 0x1AC) > 0) {
        temp_r4 = arg0 + 0x1C;
        do {
            if (func_ov055_02225e68(func_ov055_02225e60(temp_r4, var_r5)) >= 0) {
                func_01fff558((s32) sp18, arg0, *(PAIR8 *) (&data_ov055_0222ca40));
                func_020a2a3c((s32) sp10, 0, 0);
                func_ov055_022274f8(func_ov055_02225e60(temp_r4, var_r5), (s32) sp18, (s32) sp10);
                func_02002a58((s32) sp10);
                func_02002a58((s32) sp18);
            } else {
                func_020a2a3c((s32) sp8, 0, 0);
                func_020a2a3c((s32) sp0, 0, 0);
                func_ov055_022274f8(func_ov055_02225e60(temp_r4, var_r5), (s32) sp8, (s32) sp0);
                func_02002a58((s32) sp0);
                func_02002a58((s32) sp8);
            }
            var_r5 += 1;
        } while (var_r5 < (s32) M2C_FIELD(arg0, s32 *, 0x1AC));
    }
}
