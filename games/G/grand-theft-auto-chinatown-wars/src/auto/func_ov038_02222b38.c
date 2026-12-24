/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02016c74();                   /* extern */
M2C_UNK func_020abcc4();           /* extern */
M2C_UNK func_020b7848();           /* extern */
M2C_UNK func_020b785c();           /* extern */
s32 func_ov038_022211e0();                    /* extern */
s32 func_ov038_02222b8c();            /* extern */
extern M2C_UNK data_021ec67c;

s32 func_ov038_02222b38(void *arg0) {
    s32 sp8[2];
    s32 sp0[2];
    s32 temp_r4;

    func_020abcc4(sp8, (M2C_UNK *) ((s8 *) &data_021ec67c + (M2C_FIELD(arg0, s32 *, 0xA8) * 8)));
    func_020b785c(arg0 + 0xAC, sp8);
    func_02016c74(sp8);
    func_020b7848(sp0, arg0 + 0xAC);
    temp_r4 = func_ov038_02222b8c(func_ov038_022211e0(arg0 + 0x1C), sp0);
    func_02016c74(sp0);
    return temp_r4;
}
