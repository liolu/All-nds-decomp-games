/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001960();           /* extern */
M2C_UNK func_02001970();              /* extern */
s32 func_020a15a0();               /* extern */
M2C_UNK func_020a2990();        /* extern */
M2C_UNK func_020a2998(); /* extern */
M2C_UNK func_020a3818();           /* extern */
M2C_UNK func_020a6cf8();        /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov102_02227b7c;

s32 func_ov102_02223b58(void *arg0) {
    s32 sp20[3];
    s32 sp14[3];
    s32 sp8[3];
    s32 sp4[1];
    s32 sp0[1];
    s32 temp_r1;

    temp_r1 = M2C_FIELD(arg0, s32 *, 0x1C);
    if (temp_r1 == 0) {
        return 1;
    }
    func_020a3818(sp14, (M2C_UNK *) ((s8 *) &data_ov102_02227b7c + (0xC * (temp_r1 - 1))));
    func_020a6cf8(sp8, &data_021ec67c);
    func_020a2998(sp20, sp14, sp8);
    func_020a2990(sp4, sp20);
    func_02001960(arg0 + 0x4C, sp4);
    func_02001970(sp0, 0x78000);
    return func_020a15a0(arg0 + 0x4C, sp0);
}
