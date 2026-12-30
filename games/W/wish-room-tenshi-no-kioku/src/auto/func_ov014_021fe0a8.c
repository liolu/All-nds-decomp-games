#include "m2c.h"

M2C_UNK func_01ff9878();                   /* extern */
M2C_UNK func_01ff987c();                   /* extern */
M2C_UNK func_01ff9880(); /* extern */
M2C_UNK func_01ff98f8();                   /* extern */
s32 func_02008738(); /* extern */
M2C_UNK func_0202635c();                         /* extern */
M2C_UNK func_02026410(); /* extern */
M2C_UNK func_0202657c();                /* extern */
M2C_UNK func_0207f130(); /* extern */
M2C_UNK func_0207f2bc(); /* extern */
extern M2C_UNK data_020fdd2c;
extern M2C_UNK data_ov014_021fe904;
extern M2C_UNK data_ov014_021fe928;
extern M2C_UNK data_ov014_021fe94c;

void func_ov014_021fe0a8(void *arg0) {
    s32 sp10[68];

    func_0202635c(arg0 + 0xC);
    func_02026410(arg0 + 0xC, 0x27, 5, 0);
    func_0202657c(arg0 + 0xC, -1);
    M2C_FIELD(arg0, s16 *, 0x2B4) = 0;
    M2C_FIELD(arg0, s16 *, 0x2B6) = 0x100;
    func_01ff9878(sp10);
    func_01ff9880(sp10, &data_ov014_021fe904, &data_ov014_021fe928);
    M2C_FIELD(arg0, s32 *, 0x2BC) = func_02008738(&data_020fdd2c, &data_ov014_021fe94c, sp10);
    func_01ff98f8(sp10);
    func_0207f130(arg0 + 0x2C0, 0, M2C_FIELD(arg0, s32 *, 0x2BC), 0, 0);
    func_0207f2bc(arg0 + 0x2C0, 0, 0x80000000, 0x24, (s32) M2C_FIELD(arg0, s16 *, 0x2B6), 0, 1, 0);
    func_01ff987c(sp10);
}
