#include "m2c.h"

M2C_UNK func_02019a50();                            /* extern */
M2C_UNK func_0201dc20(s32);                         /* extern */
M2C_UNK func_02059958(s32);                         /* extern */
extern s32 data_020f05cc;

void func_0203646c(void *arg0) {
    data_020f05cc = 0;
    func_0201dc20(M2C_FIELD(arg0, s32 *, 0x1C));
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    func_02059958(M2C_FIELD(arg0, s32 *, 0x20));
    func_02019a50();
}
