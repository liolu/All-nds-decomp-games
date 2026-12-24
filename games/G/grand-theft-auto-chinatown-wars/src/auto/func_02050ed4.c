/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02060a78();
s32 func_02052f40();
void func_ov153_02239d68();
s32 func_020690a0();
void func_02050fcc();
s32 func_02051340();
void func_02050e10();
void func_0200c420();
extern M2C_UNK data_02178100;
extern M2C_UNK data_02178a20;
extern M2C_UNK data_021e1944;
extern M2C_UNK data_021e1a3c;
extern M2C_UNK data_021efbd4;

void func_02050ed4(void *arg0) {
    s32 temp_r0;
    s32 temp_r1;
    u32 var_r4;

    if (M2C_FIELD(arg0, s32 *, 0xC80) != 0) {
        func_02060a78((s32) (arg0 + 0xC80));
    }
    if ((M2C_FIELD(arg0, s32 *, 4) != 0) && (func_02052f40((s32) &data_021e1a3c) == 0x20)) {
        func_ov153_02239d68(M2C_FIELD(arg0, s32 *, 4));
    }
    temp_r0 = M2C_FIELD(arg0, s32 *, 4);
    if (temp_r0 != 0) {
        M2C_FIELD(M2C_FIELD(temp_r0, void **, 0), M2C_UNK(**)(), 0x64)(temp_r0);
    }
    temp_r1 = M2C_FIELD(arg0, s32 *, 4);
    if (temp_r1 != 0) {
        var_r4 = M2C_FIELD(temp_r1, u32 *, 0x9C);
    } else {
        var_r4 = -1U;
    }
    if ((temp_r1 == 0) ||
        ((temp_r1 != 0) &&
         ((func_020690a0() != 0) ||
          ((M2C_FIELD(M2C_FIELD(arg0, s32 *, 4), u32 *, 0x9C) == 0x10) && (M2C_FIELD(arg0, s32 *, 0xC1C) == 2)) ||
          (var_r4 == 0x1E) || (var_r4 == 0x23) || (var_r4 == 0x1F) || (var_r4 == 0x11))) ||
        (var_r4 >= 0x2DU) ||
        ((M2C_FIELD(&data_02178100, u8 *, 4) != 0) &&
         ((M2C_FIELD(&data_02178100, u8 *, 4) == 0) || (M2C_FIELD(&data_02178a20, u8 *, 0xE) == 0))) ||
        (M2C_FIELD(&data_021e1944, u8 *, 0x18) != 0)) {
        func_02050fcc((s32) arg0);
        return;
    }
    if (((M2C_FIELD(&data_021efbd4, u8 *, 0x1F) != 0) || (M2C_FIELD(&data_021efbd4, u8 *, 0x1C) != 0)) &&
        (func_02051340((s32) arg0) != 0) && (M2C_FIELD(&data_02178a20, u8 *, 0xD) == 0) && (func_020690a0() == 0)) {
        func_02050e10((s32) arg0);
        func_0200c420(M2C_FIELD(arg0, s32 *, 0xCF8), 1);
    }
}
