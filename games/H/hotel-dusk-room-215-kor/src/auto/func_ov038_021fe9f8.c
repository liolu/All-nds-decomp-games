#include "m2c.h"

M2C_UNK func_01ff9878();                   /* extern */
M2C_UNK func_01ff987c();                   /* extern */
M2C_UNK func_01ff9880(); /* extern */
M2C_UNK func_01ff98f8();                   /* extern */
s32 func_02008728(); /* extern */
M2C_UNK func_02026c24();                         /* extern */
M2C_UNK func_02026cd8(); /* extern */
M2C_UNK func_02026e98();                /* extern */
extern M2C_UNK data_020fdc58;
extern M2C_UNK data_ov038_0220143c;
extern M2C_UNK data_ov038_02201460;
extern M2C_UNK data_ov038_02201484;
extern M2C_UNK data_ov038_02201490;

void func_ov038_021fe9f8(void *arg0) {
    s32 sp0[0x44];

    func_02026c24(arg0 + 0xC);
    func_02026cd8(arg0 + 0xC, 0x27, 5, 0, -1);
    func_02026e98(arg0 + 0xC, -1);
    M2C_FIELD(arg0, s16 *, 0x2BA) = 0;
    M2C_FIELD(arg0, s16 *, 0x2BC) = 0x100;
    M2C_FIELD(arg0, s16 *, 0x2BE) = 0x100;
    func_01ff9878(sp0);
    func_01ff9880(sp0, &data_ov038_0220143c, &data_ov038_02201460);
    M2C_FIELD(arg0, s32 *, 0x2C8) = func_02008728(&data_020fdc58, &data_ov038_02201484, sp0);
    M2C_FIELD(arg0, s32 *, 0x334) = func_02008728(&data_020fdc58, &data_ov038_02201490, sp0);
    func_01ff98f8(sp0);
    func_01ff987c(sp0);
}
