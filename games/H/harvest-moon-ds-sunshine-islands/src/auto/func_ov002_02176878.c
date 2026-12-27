#include "m2c.h"

s32 func_02075f00();                         /* extern */
M2C_UNK func_ov002_021708c4();                      /* extern */
M2C_UNK func_ov002_02171040();                /* extern */
M2C_UNK func_ov002_0217328c(); /* extern */
M2C_UNK func_ov002_02173b8c();        /* extern */
M2C_UNK func_ov002_02173e70();        /* extern */
M2C_UNK func_ov002_02174014();       /* extern */
M2C_UNK func_ov002_02174144();           /* extern */
M2C_UNK func_ov002_02177448();        /* extern */
M2C_UNK func_ov002_02177644(); /* extern */
M2C_UNK func_ov002_02177d20();        /* extern */
M2C_UNK func_ov002_02177f48();        /* extern */
M2C_UNK func_ov002_02178134();        /* extern */
M2C_UNK func_ov002_021784e4();        /* extern */
extern s32 data_020f57c0;
extern s32 data_02150a9c;
extern M2C_UNK data_ov002_021d5ba8;

void *func_ov002_02176878(void *arg0, void *arg1) {
    void *temp_r0;

    func_ov002_021708c4();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov002_021d5ba8;
    func_ov002_02174144(arg0 + 0x108, arg0);
    func_ov002_02173e70(arg0 + 0x124, arg0);
    func_ov002_02177f48(arg0 + 0x130, arg0);
    func_ov002_02178134(arg0 + 0x13C, arg0);
    func_ov002_02177644(arg0 + 0x160, arg0, arg0);
    func_ov002_02177d20(arg0 + 0x190, arg0);
    func_ov002_02177448(arg0 + 0x19C, arg0);
    func_ov002_021784e4(arg0 + 0x1B4, arg0);
    func_ov002_02173b8c(arg0 + 0x1D0, arg0);
    M2C_FIELD(arg0, s32 *, 0x1E0) = 0;
    M2C_FIELD(arg0, s8 *, 0x1E4)  = 0;
    M2C_FIELD(arg0, s8 *, 0x1E5)  = 0;
    M2C_FIELD(arg0, s8 *, 0x1E6)  = 0;
    M2C_FIELD(arg0, s32 *, 0x1E8) = 0;
    M2C_FIELD(arg0, s8 *, 0x1EC)  = 0;
    M2C_FIELD(arg0, s32 *, 0x1F0) = 0;
    func_ov002_0217328c(arg0 + 0xB4, 2, arg0 + 0x124);
    func_ov002_0217328c(arg0 + 0xB4, 3, arg0 + 0x108);
    func_ov002_0217328c(arg0 + 0xB4, 4, arg0 + 0x130);
    func_ov002_0217328c(arg0 + 0xB4, 5, arg0 + 0x13C);
    temp_r0 = arg0 + 0xB4;
    if (M2C_FIELD(arg1, u8 *, 0xE) == 0x14) {
        func_ov002_0217328c(temp_r0, 6, arg0 + 0x190);
    } else {
        func_ov002_0217328c(temp_r0, 6, arg0 + 0x160);
    }
    func_ov002_0217328c(arg0 + 0xB4, 0, arg0 + 0x19C);
    func_ov002_0217328c(arg0 + 0xB4, 7, arg0 + 0x1B4);
    func_ov002_0217328c(arg0 + 0xB4, 1, arg0 + 0x1D0);
    if (M2C_FIELD(arg1, u8 *, 0x40) != 0) {
        func_ov002_02171040(arg0);
        func_ov002_02174014(arg0 + 0x124, 0);
    }
    M2C_FIELD(arg0, s32 *, 0x1F0) =
        (s32) ((func_02075f00(data_02150a9c + 0x57C, M2C_FIELD(arg1, u8 *, 0xE)) * 0x14) + (data_020f57c0 + 0xE168));
    return arg0;
}
