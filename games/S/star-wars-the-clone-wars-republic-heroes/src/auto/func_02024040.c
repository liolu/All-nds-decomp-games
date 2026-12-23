/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02022784();         /* extern */
M2C_UNK func_02083308();            /* extern */
s32 func_02084c44();    /* extern */

void func_02024040(void *arg0, s32 *arg1) {
    void *temp_r3;

    temp_r3 = M2C_FIELD(arg0, void **, 0);
    func_02022784(arg0 + 0x44, M2C_FIELD(temp_r3, s32 *, 0x5A4), temp_r3 + 0x5B8);
    M2C_FIELD(arg0, s32 *, 0x5C) = (s32) *arg1;
    M2C_FIELD(arg0, s32 *, 0x94) =
        (s32) (M2C_FIELD(arg0, s32 *, 0x94) + func_02084c44(M2C_FIELD(arg0, s32 *, 0x98), M2C_FIELD(arg0, s32 *, 0x54),
                                                            M2C_FIELD(arg0, s32 *, 0x5C), 1, M2C_FIELD(arg0, s32 *, 0x58),
                                                            M2C_FIELD(M2C_FIELD(arg0, void **, 0), s32 *, 0x5C0)));
    func_02083308(M2C_FIELD(arg0, s32 *, 0x58), M2C_FIELD(arg0, s32 *, 0x9C), arg0 + 0x44);
}
