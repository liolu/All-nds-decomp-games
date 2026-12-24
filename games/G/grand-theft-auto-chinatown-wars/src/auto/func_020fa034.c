/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02002db4();
s32 func_02002ef4();
void func_020fa188();
void func_02002ed8();
extern M2C_UNK data_0216bae0;
extern M2C_UNK data_02172268;
extern M2C_UNK data_02172284;

void func_020fa034(s32 *arg0) {
    s32 sp0[4];
    s32 temp_r0;
    s32 var_r5;

    *arg0   = 0;
    temp_r0 = func_02002db4((s32) &data_02172268, (s32) &data_0216bae0);
    var_r5  = *((M2C_UNK *) ((s8 *) &data_02172284 + (temp_r0 * 0x14)));
    if (var_r5 != 0) {
        do {
            func_02002ef4((s32) &data_02172268, temp_r0, (s32) sp0, 0x10);
            func_020fa188((s32) arg0, (s32) sp0, (s32) M2C_FIELD(sp0, s16 *, 0xC), (s32) M2C_FIELD(sp0, u16 *, 0xE));
            var_r5 -= 0x10;
        } while (var_r5 != 0);
    }
    func_02002ed8((s32) &data_02172268, temp_r0);
}
