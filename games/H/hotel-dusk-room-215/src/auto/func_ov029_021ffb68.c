#include "m2c.h"

M2C_UNK func_01ff9878();                   /* extern */
M2C_UNK func_01ff987c();                   /* extern */
M2C_UNK func_01ff9880(); /* extern */
M2C_UNK func_01ff98f8();                   /* extern */
s32 func_02008750(); /* extern */
M2C_UNK func_0202627c();                         /* extern */
M2C_UNK func_02026330(); /* extern */
M2C_UNK func_0202649c();                /* extern */
M2C_UNK func_0207ece0(); /* extern */
M2C_UNK func_0207ee6c(); /* extern */
extern M2C_UNK data_020fd818;
extern M2C_UNK data_ov029_02200254;
extern M2C_UNK data_ov029_02200278;
extern M2C_UNK data_ov029_0220029c;

void func_ov029_021ffb68(void *arg0) {
    s32 sp10[68];

    func_0202627c(arg0 + 0xC);
    func_02026330(arg0 + 0xC, 0x27, 5, 0);
    func_0202649c(arg0 + 0xC, -1);
    M2C_FIELD(arg0, s16 *, 0x2A8) = 0;
    M2C_FIELD(arg0, s16 *, 0x2AA) = 0x100;
    func_01ff9878(sp10);
    func_01ff9880(sp10, &data_ov029_02200254, &data_ov029_02200278);
    M2C_FIELD(arg0, s32 *, 0x2AC) = func_02008750(&data_020fd818, &data_ov029_0220029c, sp10);
    func_01ff98f8(sp10);
    func_0207ece0(arg0 + 0x2B0, 0, M2C_FIELD(arg0, s32 *, 0x2AC), 0, 0);
    func_0207ee6c(arg0 + 0x2B0, 0, 0x80000000, 0x24, (s32) M2C_FIELD(arg0, s16 *, 0x2AA), 0, 1, 0);
    func_01ff987c(sp10);
}
