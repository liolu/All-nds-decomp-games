#include "m2c.h"

M2C_UNK func_02050d44();                         /* extern */
s32 func_020aa0f4();                          /* extern */
M2C_UNK func_020aa1a0();                      /* extern */
extern void *data_020f57c0;

void func_ov002_0215a02c(void *arg0) {
    func_02050d44(M2C_FIELD(arg0, s32 *, 0x624));
    M2C_FIELD(data_020f57c0, s8 *, 0x106B8) = 0;
    if (func_020aa0f4(arg0) == 0) {
        func_020aa1a0(arg0);
    }
    M2C_FIELD(arg0, s8 *, 0x65C) = 0;
}
