/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02034808();                       /* extern */
M2C_UNK func_02098044();               /* extern */
M2C_UNK func_ov001_020ec334();            /* extern */
extern s32 data_020a78cc;

void func_02098000(void *arg0) {
    s32 sp4;
    s32 sp0;

    M2C_FIELD(arg0, s32 *, 8) = (s32) (M2C_FIELD(arg0, s32 *, 8) - 2);
    M2C_FIELD(arg0, s32 *, 4) = (s32) (M2C_FIELD(arg0, s32 *, 4) + 2);
    func_02098044(&sp4, arg0);
    M2C_FIELD(arg0, s32 *, 0xE0) = 0;
    sp0                          = sp4;
    func_ov001_020ec334(data_020a78cc, &sp0);
    func_02034808(&sp0);
    func_02034808(&sp4);
}
