#include "m2c.h"

void func_02028da0();
s32 func_0209a3f0();
void func_0204dd68();
extern M2C_UNK data_020ffcc0;
extern M2C_UNK data_021105f8;

s32 func_020791e8(void *arg0) {
    s16 *temp_r1;
    s16 temp_r0;
    s32 var_r5;

    temp_r0 = M2C_FIELD(arg0, s16 *, 0x950);
    var_r5  = 0;
    if (((s32) temp_r0 >= 0) && ((s32) temp_r0 < 0x20)) {
        func_02028da0(M2C_FIELD(arg0, s32 *, 0x94C), (s32) (u16) temp_r0);
        M2C_FIELD(arg0, s32 *, 0x954) = (s32) (M2C_FIELD(arg0, s32 *, 0x954) & ~(1 << M2C_FIELD(arg0, s16 *, 0x950)));
        func_0209a3f0(&data_021105f8, (s32) M2C_FIELD(arg0, s16 *, 0x950));
        temp_r1 = M2C_FIELD(arg0, s16 **, 0x944);
        if (temp_r1 != 0) {
            *temp_r1 = 1;
        }
        var_r5                        = 1;
        M2C_FIELD(arg0, s16 *, 0x952) = 1;
        func_0204dd68(&data_020ffcc0, 1);
    }
    M2C_FIELD(arg0, s16 *, 0x950) = -1;
    return var_r5;
}
