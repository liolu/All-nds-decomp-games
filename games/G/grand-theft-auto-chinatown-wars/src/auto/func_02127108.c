/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02136e14();
void func_021356d0();
void func_0212c57c();
extern M2C_UNK data_021f39cc;
extern M2C_UNK data_021f3a4c;
extern M2C_UNK data_021f3cf4;
extern M2C_UNK data_021f94e4;

void func_02127108(s32 arg0) {
    void *var_r5;
    void *temp_r1;
    u8 temp_r0;
    s32 var_r4;
    s32 var_r3;
    M2C_UNK *var_r5_2;

    if (M2C_FIELD(&data_021f39cc, s32 *, 0x50) != 0) {
        var_r3 = 1;
    } else {
        var_r3 = 0;
    }
    M2C_FIELD(&data_021f39cc, s32 *, 0xC)  = arg0;
    M2C_FIELD(&data_021f39cc, s32 *, 0x50) = 0;
    M2C_FIELD(&data_021f39cc, s32 *, 0x1C) = 0;
    M2C_FIELD(&data_021f39cc, s32 *, 0x2C) = 0;
    M2C_FIELD(&data_021f39cc, s32 *, 0x60) = 0;
    M2C_FIELD(&data_021f39cc, s32 *, 0x64) = 0;
    M2C_FIELD(&data_021f39cc, s32 *, 0x20) = 0;
    if (var_r3 != 0) {
        func_02136e14((s32) &data_021f3a4c, 0, 0x60);
        var_r5 = M2C_FIELD(&data_021f94e4, void **, 8);
        if (var_r5 != NULL) {
            do {
                temp_r1 = M2C_FIELD(var_r5, void **, 0xA4);
                if ((temp_r1 != NULL) && (M2C_FIELD(temp_r1, s32 *, 0) != 0)) {
                    temp_r0 = M2C_FIELD(temp_r1, u8 *, 8);
                    if ((temp_r0 != 0xA) && (temp_r0 != 0xB)) {
                        M2C_FIELD(temp_r1, u8 *, 8) = 0U;
                    }
                    if (M2C_FIELD(temp_r1, s32 *, 4) != 0) {
                        M2C_FIELD(temp_r1, s32 *, 4) = 0;
                        func_021356d0(M2C_FIELD(temp_r1, s32 *, 0));
                    }
                }
                var_r5 = M2C_FIELD(var_r5, void **, 0x68);
            } while (var_r5 != NULL);
        }
        var_r4   = 0;
        var_r5_2 = &data_021f3cf4;
        do {
            if (M2C_FIELD(var_r5_2, u16 *, 4) != 0) {
                M2C_FIELD(&data_021f39cc, M2C_UNK(**)(s32), 0x40)(M2C_FIELD(var_r5_2, s32 *, 0x34));
                M2C_FIELD(var_r5_2, u16 *, 4) = 0U;
            }
            var_r4 += 1;
            var_r5_2 = (M2C_UNK *) ((s8 *) var_r5_2 + 0x38);
        } while (var_r4 < 8);
        func_0212c57c();
    }
}
