/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020a1988();                             /* extern */
M2C_UNK func_020a22a0();          /* extern */
M2C_UNK func_020a6b2c();        /* extern */
M2C_UNK func_020a6bcc();                   /* extern */
M2C_UNK func_020a7514();        /* extern */
M2C_UNK func_020af750(); /* extern */
s32 func_ov044_02223028();                 /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov044_02225ac0;

void func_ov044_02222fb4(void *arg0) {
    s32 sp14[2];
    s32 spC[2];

    func_020af750(arg0, M2C_FIELD(arg0, s32 *, 0x34), 0x4C1, 7, 1, 0, 1);
    if (func_ov044_02223028(&data_ov044_02225ac0) == 0) {
        func_020a22a0(func_020a1988(0), 0xF, 0, 1);
    }
    func_020a6b2c(sp14, arg0 + 0x48);
    func_020a7514(&data_021ec67c, sp14);
    func_020a6bcc(sp14);
    func_020a6b2c(spC, &data_021ec67c);
    func_020a7514(arg0 + 0x48, spC);
    func_020a6bcc(spC);
}
