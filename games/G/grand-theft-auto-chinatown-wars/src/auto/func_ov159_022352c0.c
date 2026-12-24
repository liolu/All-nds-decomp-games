/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02143458();
void func_02011128();
extern M2C_UNK data_021818e4;
extern M2C_UNK data_021e263c;
s32 func_ov159_022352c0(void *arg0) {
    s16 temp_r0;
    s16 temp_r4;
    s16 temp_r6;
    s32 new_var2;
    s8 *new_var;
    s32 var_r7;
    temp_r6  = *((s16 *) (((s8 *) arg0) + 0xB8));
    var_r7   = 0;
    new_var  = (s8 *) arg0;
    temp_r0  = (*((s16 *) (new_var + 0xB4))) - (*((s16 *) (new_var + 0xB6)));
    temp_r4  = temp_r6 + temp_r0;
    new_var2 = (s32) temp_r4;
    if (func_02143458((s32) temp_r0) > 0x1000) {
        func_02011128((s32) (&data_021818e4), 0x18C, 0x7F);
    }
    if ((((((s32) temp_r6) <= 0) && (((s32) temp_r6) > (-0x4000))) && (((s32) temp_r4) > 0)) && (new_var2 < 0x4000)) {
        *((s8 *) (0xBA + new_var)) = (s8) ((*((s8 *) (new_var + 0xBA))) + 1);
    } else if ((((((s32) temp_r6) >= 0) && (0x4000 > ((s32) temp_r6))) && (((s32) temp_r4) < 0)) && (new_var2 > (-0x4000))) {
        *((s8 *) (new_var + 0xBA)) = (s8) ((*((s8 *) (new_var + 0xBA))) - 1);
    }
    if ((((*((s32 *) (((s8 *) (&data_021e263c)) + 0x34))) == 2) && (((s32) (*((s8 *) (new_var + 0xBA)))) >= 1)) ||
        (((*((s32 *) (((s8 *) (&data_021e263c)) + 0x34))) == 1) && (((s32) (*((s8 *) (new_var + 0xBA)))) <= (-2)))) {
        var_r7 = 1;
    }
    *((s16 *) (new_var + 0xB8)) = temp_r4;
    *((s16 *) (new_var + 0xB6)) = (s16) (*((s16 *) (new_var + 0xB4)));
    return var_r7;
}
