/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001960();              /* extern */
M2C_UNK func_02001970();              /* extern */
M2C_UNK func_02016c74();                   /* extern */
M2C_UNK func_020abcc4();        /* extern */
s32 func_020b7c48();                       /* extern */
s32 func_ov057_022250c0();               /* extern */
extern M2C_UNK data_021ec67c;

void func_ov057_0222539c(void *arg0) {
    s32 sp8[2];
    s32 sp4[1];
    s32 sp0[1];
    s32 temp_r4;
    s32 temp_r4_2;
    s32 temp_r4_3;

    func_020abcc4(sp8, &data_021ec67c);
    temp_r4 = func_020b7c48(sp8);
    func_02016c74(sp8);
    if (temp_r4 == 0x13) {
        temp_r4_2 = func_ov057_022250c0(arg0 + 0x1C, M2C_FIELD(arg0, s32 *, 0x74));
        func_02001970(sp4, 0x4800);
        func_02001960(temp_r4_2, sp4);
        return;
    }
    temp_r4_3 = func_ov057_022250c0(arg0 + 0x1C, M2C_FIELD(arg0, s32 *, 0x74));
    func_02001970(sp0, 0x2800);
    func_02001960(temp_r4_3, sp0);
}
