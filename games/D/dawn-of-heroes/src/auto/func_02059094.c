/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02062f28(); /* extern */
extern M2C_UNK func_020590cc;
extern M2C_UNK func_020590ec;
extern M2C_UNK func_020590f0;

void func_02059094(void *arg0) {
    func_02062f28(0, &func_020590cc, 0, &func_020590ec, 0, &func_020590f0, 0);
    M2C_FIELD(arg0, u16 *, 0x3A) = (u16) M2C_FIELD(arg0, u16 *, 0x3C);
    M2C_FIELD(arg0, u16 *, 0x3C) = 0xCU;
    M2C_FIELD(arg0, s16 *, 0x3E) = 2;
}
