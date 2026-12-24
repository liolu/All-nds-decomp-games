/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020aac74();
s32 func_020aad50();
void func_020fe0c8();
extern M2C_UNK data_021f1fa4;

void func_020fe160(void *arg0) {
    s32 temp_r0;
    s32 var_r5;
    void *var_r4;

    var_r4                             = arg0;
    M2C_FIELD(&data_021f1fa4, s8 *, 1) = 0;
    M2C_FIELD(&data_021f1fa4, s8 *, 0) = 0;
    if (func_020aad50(func_020aac74(0), 0xC03) != 0) {
        if (M2C_FIELD(&data_021f1fa4, u8 *, 3) == 0) {
            M2C_FIELD(&data_021f1fa4, s8 *, 1) = 1;
        }
        M2C_FIELD(&data_021f1fa4, u8 *, 3) = 1U;
    } else {
        M2C_FIELD(&data_021f1fa4, u8 *, 3) = 0U;
    }
    if (func_020aad50(func_020aac74(0), 8) != 0) {
        if (M2C_FIELD(&data_021f1fa4, u8 *, 2) == 0) {
            M2C_FIELD(&data_021f1fa4, s8 *, 0) = 1;
        }
        M2C_FIELD(&data_021f1fa4, u8 *, 2) = 1U;
    } else {
        M2C_FIELD(&data_021f1fa4, u8 *, 2) = 0U;
    }
    var_r5 = 0;
    do {
        temp_r0 = M2C_FIELD(var_r4, s32 *, 4);
        if (temp_r0 != 0) {
            func_020fe0c8(temp_r0);
        }
        var_r5 += 1;
        var_r4 += 4;
    } while (var_r5 < 8);
}
