/* compiler: dsi/1.2 */
#include "m2c.h"

s32 func_0200a3f0();                             /* extern */
M2C_UNK func_02025e3c();     /* extern */
M2C_UNK func_ov001_020de448();               /* extern */
s32 func_ov001_020de784();                   /* extern */
M2C_UNK func_ov001_02104330();                      /* extern */
extern M2C_UNK data_0203d420;
extern M2C_UNK data_0203d450;
extern M2C_UNK data_0203d48c;
extern M2C_UNK data_0203d491;
extern M2C_UNK data_0203e4b8;
extern M2C_UNK data_0203e542;
extern M2C_UNK data_0203e61e;
extern M2C_UNK data_0204b9f2;
extern M2C_UNK data_0204d884;
extern M2C_UNK data_0204fcb8;
extern M2C_UNK data_ov001_02186140;

s32 func_ov001_02104774(M2C_UNK arg0) {
    s32 temp_r0;

    M2C_FIELD(&data_ov001_02186140, s32 *, 0) = func_0200a3f0(0x1331C);
    M2C_FIELD(&data_ov001_02186140, s32 *, 4) = func_0200a3f0(0x728);
    temp_r0                                   = func_ov001_020de784(arg0);
    if (temp_r0 != 0) {
        return temp_r0;
    }
    func_ov001_02104330();
    func_02025e3c(&data_0204fcb8, M2C_FIELD(&data_ov001_02186140, s32 *, 0), 4);
    func_02025e3c(&data_0203d420, M2C_FIELD(&data_ov001_02186140, s32 *, 0) + 0xE780, 0x30);
    func_02025e3c(&data_0203d450, M2C_FIELD(&data_ov001_02186140, s32 *, 0) + 0xE7B0, 0x30);
    func_02025e3c(&data_0203d48c, M2C_FIELD(&data_ov001_02186140, s32 *, 0) + 0xE7EC, 2);
    func_02025e3c(&data_0203d491, M2C_FIELD(&data_ov001_02186140, s32 *, 0) + 0xE7F1, 1);
    func_02025e3c(&data_0204d884, M2C_FIELD(&data_ov001_02186140, s32 *, 0) + 0x16A0, 0x6C0);
    func_02025e3c(&data_0204b9f2, M2C_FIELD(&data_ov001_02186140, s32 *, 0) + 0x21E1, 1);
    func_02025e3c(&data_0203e61e, M2C_FIELD(&data_ov001_02186140, s32 *, 0) + 0x10E14, 0x28);
    func_02025e3c(&data_0203e542, M2C_FIELD(&data_ov001_02186140, s32 *, 0) + 0x10E66, 0x8A);
    func_02025e3c(&data_0203e4b8, M2C_FIELD(&data_ov001_02186140, s32 *, 0) + 0x10EF0, 0x8A);
    func_ov001_020de448(arg0);
    return temp_r0;
}
