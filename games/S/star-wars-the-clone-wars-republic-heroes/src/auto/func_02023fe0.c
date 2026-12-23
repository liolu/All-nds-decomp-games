/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02022784();         /* extern */
M2C_UNK func_02083308();            /* extern */
s32 func_02084c44();    /* extern */

void func_02023fe0(void *arg0, s32 *arg1) {
    void *temp_r3;

    temp_r3 = M2C_FIELD(arg0, void **, 0);
    func_02022784(arg0 + 0x24, M2C_FIELD(temp_r3, s32 *, 0x590), temp_r3 + 0x598);
    M2C_FIELD(arg0, s32 *, 0x3C) = (s32) *arg1;
    M2C_FIELD(arg0, s32 *, 0x94) =
        (s32) (M2C_FIELD(arg0, s32 *, 0x94) + func_02084c44(M2C_FIELD(arg0, s32 *, 0x98), M2C_FIELD(arg0, s32 *, 0x34),
                                                            M2C_FIELD(arg0, s32 *, 0x3C), 1, M2C_FIELD(arg0, s32 *, 0x38),
                                                            M2C_FIELD(M2C_FIELD(arg0, void **, 0), s32 *, 0x5A0)));
    func_02083308(M2C_FIELD(arg0, s32 *, 0x38), M2C_FIELD(arg0, s32 *, 0xA0), arg0 + 0x24);
}
