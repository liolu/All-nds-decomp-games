#include "m2c.h"

M2C_UNK func_01ff9878();                   /* extern */
M2C_UNK func_01ff987c();                   /* extern */
M2C_UNK func_01ff9880(); /* extern */
M2C_UNK func_01ff98f8();                   /* extern */
s32 func_02008738(); /* extern */
M2C_UNK func_0202635c();                         /* extern */
M2C_UNK func_02026410(); /* extern */
M2C_UNK func_0202657c();                /* extern */
extern M2C_UNK data_020fdd2c;
extern M2C_UNK data_ov038_02200a54;
extern M2C_UNK data_ov038_02200a78;
extern M2C_UNK data_ov038_02200a9c;
extern M2C_UNK data_ov038_02200aa8;

void func_ov038_021fdf78(void *arg0) {
    s32 sp0[68];

    func_0202635c(arg0 + 0xC);
    func_02026410(arg0 + 0xC, 0x27, 5, 0);
    func_0202657c(arg0 + 0xC, -1);
    M2C_FIELD(arg0, s16 *, 0x2BA) = 0;
    M2C_FIELD(arg0, s16 *, 0x2BC) = 0x100;
    M2C_FIELD(arg0, s16 *, 0x2BE) = 0x100;
    func_01ff9878(sp0);
    func_01ff9880(sp0, &data_ov038_02200a54, &data_ov038_02200a78);
    M2C_FIELD(arg0, s32 *, 0x2C8) = func_02008738(&data_020fdd2c, &data_ov038_02200a9c, sp0);
    M2C_FIELD(arg0, s32 *, 0x334) = func_02008738(&data_020fdd2c, &data_ov038_02200aa8, sp0);
    func_01ff98f8(sp0);
    func_01ff987c(sp0);
}
