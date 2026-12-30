#include "m2c.h"

void func_020293c4();
s32 func_0209a48c();
void func_0204e0d4();
extern M2C_UNK data_02102d5c;
extern M2C_UNK data_02113694;

s32 func_02079810(void *arg0) {
    s16 *temp_r1;
    s16 temp_r0;
    s32 var_r5;

    temp_r0 = M2C_FIELD(arg0, s16 *, 0x950);
    var_r5  = 0;
    if (((s32) temp_r0 >= 0) && ((s32) temp_r0 < 0x20)) {
        func_020293c4(M2C_FIELD(arg0, s32 *, 0x94C), (s32) (u16) temp_r0);
        M2C_FIELD(arg0, s32 *, 0x954) = (s32) (M2C_FIELD(arg0, s32 *, 0x954) & ~(1 << M2C_FIELD(arg0, s16 *, 0x950)));
        func_0209a48c(&data_02113694, (s32) M2C_FIELD(arg0, s16 *, 0x950));
        temp_r1 = M2C_FIELD(arg0, s16 **, 0x944);
        if (temp_r1 != 0) {
            *temp_r1 = 1;
        }
        var_r5                        = 1;
        M2C_FIELD(arg0, s16 *, 0x952) = 1;
        func_0204e0d4(&data_02102d5c, 1);
    }
    M2C_FIELD(arg0, s16 *, 0x950) = -1;
    return var_r5;
}
