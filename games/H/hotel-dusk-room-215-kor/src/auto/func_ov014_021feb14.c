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
extern M2C_UNK data_ov014_021ff300;
extern M2C_UNK data_ov014_021ff324;
extern M2C_UNK data_ov014_021ff348;

void func_ov014_021feb14(void *arg0) {
    s32 sp10[68];

    func_02026c24(arg0 + 0xC);
    func_02026cd8(arg0 + 0xC, 0x27, 5, 0, -1);
    func_02026e98(arg0 + 0xC, -1);
    M2C_FIELD(arg0, s16 *, 0x2B4) = 0;
    M2C_FIELD(arg0, s16 *, 0x2B6) = 0x100;
    func_01ff9878(sp10);
    func_01ff9880(sp10, &data_ov014_021ff300, &data_ov014_021ff324);
    M2C_FIELD(arg0, s32 *, 0x2BC) = func_02008728(&data_020fdc58, &data_ov014_021ff348, sp10);
    func_01ff98f8(sp10);
    func_0207fa00(arg0 + 0x2C0, 0, M2C_FIELD(arg0, s32 *, 0x2BC), 0, 0);
    func_0207fb8c(arg0 + 0x2C0, 0, 0x80000000, 0x24, (s32) M2C_FIELD(arg0, s16 *, 0x2B6), 0, 1, 0);
    func_01ff987c(sp10);
}
