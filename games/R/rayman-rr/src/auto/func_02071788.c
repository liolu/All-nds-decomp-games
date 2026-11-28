/* compiler: 2.0/sp1p5 -flag no-opt_common_subs */
/* near start: 12 diffs with profile "2.0/sp1p5" */
#include "m2c.h"

M2C_UNK func_02042364(s32, s32, s32);               /* extern */
s16 func_02072874(M2C_UNK, u16);                    /* extern */
extern s32 data_020ddf60;
extern void *data_020ddf70;
extern s32 data_020ddf8c;
extern s32 data_020ddfa0;
extern s32 data_020de084;

void func_02071788(void) {
    s16 temp_r0;
    s32 temp_r0_2;
    u16 temp_r4;

    temp_r4                               = M2C_FIELD(data_020ddf70, u16 *, 8);
    temp_r0                               = func_02072874(4, temp_r4);
    M2C_FIELD(data_020ddf70, s16 *, 0x2A) = temp_r0;
    temp_r0_2                             = data_020de084 + (temp_r0 * 4);
    data_020ddf60                         = temp_r0_2;
    data_020ddf8c                         = data_020ddfa0;
    func_02042364(temp_r0_2, data_020ddfa0, temp_r4 * 4);
    data_020ddfa0 = data_020ddf8c + (temp_r4 * 4);
    data_020ddf60 += temp_r4 * 4;
}
