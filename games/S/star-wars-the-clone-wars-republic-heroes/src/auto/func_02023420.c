/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02022734();                      /* extern */
M2C_UNK func_02022784();         /* extern */
M2C_UNK func_02083308();            /* extern */
M2C_UNK func_02084c44(); /* extern */

void *func_02023420(void *arg0, void *arg1, s32 arg2, s32 arg3, s32 arg4) {
    void *temp_r3;

    M2C_FIELD(arg0, void **, 0) = arg1;
    M2C_FIELD(arg0, s8 *, 4)    = 0;
    func_02022734(arg0 + 8);
    M2C_FIELD(arg0, s32 *, 0x28) = arg3;
    M2C_FIELD(arg0, s32 *, 0x2C) = arg2;
    temp_r3                      = M2C_FIELD(arg0, void **, 0);
    func_02022784(arg0 + 8, M2C_FIELD(temp_r3, s32 *, 0x420), temp_r3 + 0x428);
    M2C_FIELD(arg0, s32 *, 0x20) = arg4;
    func_02084c44(M2C_FIELD(arg0, s32 *, 0x28), M2C_FIELD(arg0, s32 *, 0x18), arg4, 1, M2C_FIELD(arg0, s32 *, 0x1C),
                  M2C_FIELD(M2C_FIELD(arg0, void **, 0), s32 *, 0x430));
    func_02083308(M2C_FIELD(arg0, s32 *, 0x1C), M2C_FIELD(arg0, s32 *, 0x2C), arg0 + 8);
    return arg0;
}
