#include "m2c.h"

M2C_UNK func_01ff9878();                   /* extern */
M2C_UNK func_01ff987c();                   /* extern */
M2C_UNK func_01ff9880(); /* extern */
M2C_UNK func_01ff98f8();                   /* extern */
s32 func_02008728(); /* extern */
M2C_UNK func_02026c24();                         /* extern */
M2C_UNK func_02026cd8(); /* extern */
M2C_UNK func_02026e98();                /* extern */
M2C_UNK func_0207fa00(); /* extern */
M2C_UNK func_0207fb8c(); /* extern */
extern M2C_UNK data_020fdc58;
extern M2C_UNK data_ov029_02200cf0;
extern M2C_UNK data_ov029_02200d14;
extern M2C_UNK data_ov029_02200d38;

void func_ov029_02200664(void *arg0) {
    s32 sp10[68];

    func_02026c24(arg0 + 0xC);
    func_02026cd8(arg0 + 0xC, 0x27, 5, 0, -1);
    func_02026e98(arg0 + 0xC, -1);
    M2C_FIELD(arg0, s16 *, 0x2A8) = 0;
    M2C_FIELD(arg0, s16 *, 0x2AA) = 0x100;
    func_01ff9878(sp10);
    func_01ff9880(sp10, &data_ov029_02200cf0, &data_ov029_02200d14);
    M2C_FIELD(arg0, s32 *, 0x2AC) = func_02008728(&data_020fdc58, &data_ov029_02200d38, sp10);
    func_01ff98f8(sp10);
    func_0207fa00(arg0 + 0x2B0, 0, M2C_FIELD(arg0, s32 *, 0x2AC), 0, 0);
    func_0207fb8c(arg0 + 0x2B0, 0, 0x80000000, 0x24, (s32) M2C_FIELD(arg0, s16 *, 0x2AA), 0, 1, 0);
    func_01ff987c(sp10);
}
