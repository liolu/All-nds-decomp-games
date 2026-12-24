#include "m2c.h"

M2C_UNK func_02059958(s32);                         /* extern */
extern s32 data_020f0fbc;

void func_02080824(void *arg0) {
    func_02059958(M2C_FIELD(arg0, s32 *, 0xB0));
    data_020f0fbc = 0;
}
