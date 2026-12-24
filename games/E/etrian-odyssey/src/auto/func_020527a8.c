#include "m2c.h"

M2C_UNK func_02019a50();                            /* extern */
M2C_UNK func_02059958(s32);                         /* extern */
extern M2C_UNK data_020f0a7c;

void func_020527a8(void *arg0) {
    func_02019a50();
    func_02059958(M2C_FIELD(arg0, s32 *, 0x10));
    func_02019a50();
    M2C_FIELD(&data_020f0a7c, s32 *, 4) = 0;
}
