/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02137c4c();
s32 func_02137d4c();
void func_02137d00();
void func_02135b88();
extern M2C_UNK data_021fb50c;
extern M2C_UNK data_021fb538;
extern s16 data_021fb550;
extern M2C_UNK func_0213ac40;

void func_0213abdc(void) {
    s16 *var_r2;
    s32 var_r1;

    if (M2C_FIELD(&data_021fb50c, u16 *, 0) == 0) {
        M2C_FIELD(&data_021fb50c, u16 *, 0)    = 1U;
        M2C_FIELD(&data_021fb50c, s32 *, 0x1C) = 0;
        M2C_FIELD(&data_021fb50c, s32 *, 0x20) = 0;
        func_02137c4c();
        do {

        } while (func_02137d4c(8, 1) == 0);
        func_02137d00(8, (s32) &func_0213ac40);
        var_r1 = 0;
        var_r2 = &data_021fb550;
        do {
            var_r1 += 1;
            *var_r2 = 0;
            var_r2  = (s16 *) ((s8 *) var_r2 + 8);
        } while (var_r1 < 5);
        func_02135b88((s32) &data_021fb538, var_r1, (s32) var_r2);
        M2C_FIELD(&data_021fb50c, s32 *, 0x10) = (s32) * (s32 *) 0x027FFC3C;
    }
}
