#include "m2c.h"

M2C_UNK func_02019a50();                            /* extern */
M2C_UNK func_0201dc20(s32);                         /* extern */
M2C_UNK func_02059958();                            /* extern */
extern s32 data_020f0fcc;

void func_020864e8(void *arg0) {
    func_0201dc20(M2C_FIELD(arg0, s32 *, 0x24));
    M2C_FIELD(arg0, s32 *, 0x24) = 0;
    func_0201dc20(M2C_FIELD(arg0, s32 *, 0x10));
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    if (M2C_FIELD(arg0, s32 *, 0x18) != 0) {
        func_02059958();
        func_02019a50();
    }
    data_020f0fcc = 0;
}
