/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_01ffa55c();                /* extern */
M2C_UNK func_01ffa718();  /* extern */
M2C_UNK func_01ffb5f4();                 /* extern */
M2C_UNK func_01ffb620();                            /* extern */
s32 func_ov001_020998bc();                          /* extern */
M2C_UNK func_ov001_021542b8();                   /* extern */
M2C_UNK func_ov001_02154638();                      /* extern */
M2C_UNK func_ov001_02154710();                      /* extern */
s32 func_ov001_02154ab0();                          /* extern */
M2C_UNK func_ov001_02155484();                      /* extern */
extern M2C_UNK data_ov001_02259d40;

void func_ov001_0215389c(void) {
    s32 var_r4;
    u8 temp_r1;
    void *temp_r4;
    void *temp_r4_2;

    var_r4  = 0;
    temp_r1 = M2C_FIELD(M2C_FIELD(&data_ov001_02259d40, void **, 0xC), u8 *, 0x18);
    if (temp_r1 != 0) {
        M2C_FIELD(M2C_FIELD(&data_ov001_02259d40, void **, 0xC), u8 *, 0x18) = (u8) (temp_r1 - 1);
        var_r4                                                               = 1;
        if (M2C_FIELD(M2C_FIELD(&data_ov001_02259d40, void **, 0xC), u8 *, 0x18) == 0) {
            func_ov001_02154638();
        } else {
            func_ov001_02154710();
        }
    }
    if (func_ov001_02154ab0() == 0) {
        var_r4 = 0;
    }
    func_ov001_021542b8(var_r4);
    func_01ffa55c(func_ov001_020998bc(), 1);
    func_ov001_02155484();
    if ((var_r4 == 0) || (func_ov001_02154ab0() == 0)) {
        if (M2C_FIELD(M2C_FIELD(&data_ov001_02259d40, void **, 0xC), s32 *, 0x14) == 0) {
            func_ov001_020998bc();
            func_01ffb620();
        }
        temp_r4 = M2C_FIELD(M2C_FIELD(&data_ov001_02259d40, void **, 0xC), void **, 0x1C);
        func_01ffb5f4(func_ov001_020998bc(), M2C_FIELD(temp_r4, u8 *, 0), M2C_FIELD(temp_r4, u8 *, 1));
    }
    temp_r4_2 = M2C_FIELD(&data_ov001_02259d40, void **, 0xC);
    func_01ffa718(func_ov001_020998bc(), 7,
                  (s16) ((0x58 - ((M2C_FIELD(temp_r4_2, u16 *, 0xAA4) - 6) * 8)) + (M2C_FIELD(temp_r4_2, u8 *, 0xAB8) * 0x10)),
                  0x18);
}
