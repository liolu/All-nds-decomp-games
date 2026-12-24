#include "m2c.h"

M2C_UNK func_02015274(M2C_UNK);                     /* extern */
M2C_UNK func_02019a50();                            /* extern */
M2C_UNK func_0201dc20(s32);                         /* extern */
M2C_UNK func_02058fb0(M2C_UNK);                     /* extern */
extern s32 data_020f2b98;

void func_02099798(void *arg0) {
    func_02019a50();
    func_02019a50();
    func_02015274(0);
    func_02058fb0(0);
    func_0201dc20(M2C_FIELD(arg0, s32 *, 0xC));
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    data_020f2b98               = 0;
}
