/* compiler: 2.0/sp1p5 -flag no-opt_common_subs */
/* near start: 14 diffs with profile "2.0/sp1p5" */
#include "m2c.h"

M2C_UNK func_02042364(s32, s32, s32);               /* extern */
u16 func_02072874(M2C_UNK, u16);                    /* extern */
extern u16 data_020dde82;
extern s32 data_020ddf68;
extern void *data_020ddf70;
extern s32 data_020ddf94;
extern s32 data_020ddfa0;
extern s32 data_020de08c;

void func_02071624(void) {
    s32 temp_r0_2;
    u16 temp_r0;
    u16 temp_r4;

    temp_r4                               = M2C_FIELD(data_020ddf70, u16 *, 4);
    temp_r0                               = func_02072874(2, temp_r4);
    M2C_FIELD(data_020ddf70, u16 *, 0x26) = temp_r0;
    temp_r0_2                             = data_020de08c + (temp_r0 * 8);
    data_020dde82                         = M2C_FIELD(data_020ddf70, u16 *, 0x26);
    data_020ddf68                         = temp_r0_2;
    data_020ddf94                         = data_020ddfa0;
    func_02042364(temp_r0_2, data_020ddfa0, temp_r4 * 8);
    data_020ddfa0 = data_020ddf94 + (temp_r4 * 8);
    data_020ddf68 += temp_r4 * 8;
    M2C_FIELD(data_020ddf70, u16 *, 0x20) = (u16) (M2C_FIELD(data_020ddf70, u16 *, 0x20) + data_020dde82);
}
