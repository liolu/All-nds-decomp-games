/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_ov055_022276a4();
void func_01fff558();
s32 func_ov055_02225cbc();
void func_ov055_022276c4();
void func_02002a58();
s32 func_ov055_02225cc4();
s32 func_ov055_022277cc();
void func_ov055_022277c8();
extern M2C_UNK data_ov055_0222ca58;
extern M2C_UNK data_ov055_0222ca60;

void func_ov055_022275fc(s32 arg0, s32 arg1, s32 arg2) {
    s32 sp8[2];
    s32 sp0[2];
    s32 temp_r6;
    s32 temp_r7;
    s32 var_r4;

    func_ov055_022276a4(arg0, arg1, arg2);
    var_r4 = 0;
    if ((s32) M2C_FIELD(arg0, s32 *, 0x38C) > 0) {
        temp_r7 = arg0 + 0x1C;
        do {
            func_01fff558((s32) sp8, arg0, *(PAIR8 *) (&data_ov055_0222ca60));
            func_01fff558((s32) sp0, arg0, *(PAIR8 *) (&data_ov055_0222ca58));
            func_ov055_022276c4(func_ov055_02225cbc(temp_r7, var_r4), (s32) sp8, (s32) sp0);
            func_02002a58((s32) sp0);
            func_02002a58((s32) sp8);
            if (func_ov055_02225cc4(func_ov055_02225cbc(temp_r7, var_r4)) > -1) {
                temp_r6 = func_ov055_02225cbc(temp_r7, var_r4);
                func_ov055_022277c8(temp_r6, *(s32 *) func_ov055_022277cc(
                                                 arg0 + 0x358, func_ov055_02225cc4(func_ov055_02225cbc(temp_r7, var_r4))));
            }
            var_r4 += 1;
        } while (var_r4 < (s32) M2C_FIELD(arg0, s32 *, 0x38C));
    }
}
