#include "m2c.h"

M2C_UNK func_01ff9878();                   /* extern */
M2C_UNK func_01ff987c();                   /* extern */
M2C_UNK func_01ff9880(); /* extern */
M2C_UNK func_01ff98f8();                   /* extern */
s32 func_020087e4(); /* extern */
M2C_UNK func_02027280();                         /* extern */
M2C_UNK func_02027334(); /* extern */
M2C_UNK func_020274f4();                /* extern */
extern M2C_UNK data_02100cf8;
extern M2C_UNK data_ov038_02203f14;
extern M2C_UNK data_ov038_02203f38;
extern M2C_UNK data_ov038_02203f5c;
extern M2C_UNK data_ov038_02203f68;

void func_ov038_02201438(void *arg0) {
    s32 sp0[0x44];

    func_02027280(arg0 + 0xC);
    func_02027334(arg0 + 0xC, 0x27, 5, 0, -1);
    func_020274f4(arg0 + 0xC, -1);
    M2C_FIELD(arg0, s16 *, 0x2BA) = 0;
    M2C_FIELD(arg0, s16 *, 0x2BC) = 0x100;
    M2C_FIELD(arg0, s16 *, 0x2BE) = 0x100;
    func_01ff9878(sp0);
    func_01ff9880(sp0, &data_ov038_02203f14, &data_ov038_02203f38);
    M2C_FIELD(arg0, s32 *, 0x2C8) = func_020087e4(&data_02100cf8, &data_ov038_02203f5c, sp0);
    M2C_FIELD(arg0, s32 *, 0x334) = func_020087e4(&data_02100cf8, &data_ov038_02203f68, sp0);
    func_01ff98f8(sp0);
    func_01ff987c(sp0);
}
