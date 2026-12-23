/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

extern M2C_UNK data_020af37c;
extern M2C_UNK data_020ce1ec;

void func_0208070c(void *arg0) {
    u16 temp_r1;
    void *var_r1;
    void *var_r1_2;
    void *var_r1_3;
    void *var_r2;

    M2C_FIELD(arg0, s8 *, 0xD)   = 0;
    M2C_FIELD(arg0, s8 *, 0xC)   = 0;
    M2C_FIELD(arg0, s16 *, 0xE)  = 0;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    M2C_FIELD(arg0, s32 *, 0x20) = (s32) M2C_FIELD(&data_020ce1ec, s32 *, 0x1C);
    M2C_FIELD(arg0, s32 *, 0x24) = (s32) M2C_FIELD(&data_020ce1ec, s32 *, 0x20);
    M2C_FIELD(arg0, s32 *, 0x28) = (s32) M2C_FIELD(&data_020ce1ec, s32 *, 0x24);
    M2C_FIELD(arg0, s32 *, 0x2C) = (s32) M2C_FIELD(&data_020af37c, s32 *, 0x44);
    M2C_FIELD(arg0, s32 *, 0x30) = (s32) M2C_FIELD(&data_020af37c, s32 *, 0x48);
    M2C_FIELD(arg0, s32 *, 0x34) = (s32) M2C_FIELD(&data_020af37c, s32 *, 0x4C);
    M2C_FIELD(arg0, s32 *, 0x38) = (s32) M2C_FIELD(&data_020af37c, s32 *, 0x50);
    M2C_FIELD(arg0, s32 *, 0x3C) = (s32) M2C_FIELD(&data_020af37c, s32 *, 0x54);
    M2C_FIELD(arg0, s32 *, 0x40) = (s32) M2C_FIELD(&data_020af37c, s32 *, 0x58);
    M2C_FIELD(arg0, s32 *, 0x44) = (s32) M2C_FIELD(&data_020af37c, s32 *, 8);
    M2C_FIELD(arg0, s32 *, 0x48) = (s32) M2C_FIELD(&data_020af37c, s32 *, 0xC);
    M2C_FIELD(arg0, s32 *, 0x4C) = (s32) M2C_FIELD(&data_020af37c, s32 *, 0x10);
    var_r1                       = M2C_FIELD(arg0, void **, 0x1C);
    if (var_r1 != NULL) {
        var_r1 -= 4;
    }
    M2C_FIELD(arg0, s32 *, 4) = (s32) M2C_FIELD(var_r1, s32 *, 0x20);
    var_r2                    = M2C_FIELD(arg0, void **, 0x1C);
    var_r1_2                  = var_r2;
    if (var_r2 != NULL) {
        var_r1_2 = var_r2 - 4;
    }
    if (var_r2 != NULL) {
        var_r2 -= 4;
    }
    M2C_FIELD(arg0, s32 *, 8) = (s32) (M2C_FIELD(var_r2, s32 *, 0x20) + M2C_FIELD(var_r1_2, s32 *, 0x1C));
    var_r1_3                  = M2C_FIELD(arg0, void **, 0x1C);
    if (var_r1_3 != NULL) {
        var_r1_3 -= 4;
    }
    temp_r1                      = M2C_FIELD(var_r1_3, u16 *, 0x24);
    M2C_FIELD(arg0, u16 *, 0x14) = temp_r1;
    M2C_FIELD(arg0, u16 *, 0x16) = temp_r1;
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
}
