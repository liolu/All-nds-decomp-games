/* compiler: 1.2/sp2p3 -nointerworking */
#include "m2c.h"

s32 func_0202f368();
s32 _s32_div_f();
s32 func_0202b1a0();
s32 func_0202bfe4();
void func_02038384();
extern s32 *data_0210cc24;
extern s32 data_0210cc28;
extern M2C_UNK data_0210cc3c;
extern M2C_UNK func_02039284;

void func_02039334(void) {
    s32 temp_r7;
    s32 var_r6;
    s32 temp_r5;
    s32 temp_r4;
    s32 temp_r2;
    s32 temp_r1;
    s32 temp_r1_2;

    temp_r7 = func_0202f368();
    if (data_0210cc28 != 0xE) {
        *(s32 *) 0x04000000 &= ~0xE000;
        temp_r4 = *data_0210cc24;
        temp_r5 = _s32_div_f(M2C_FIELD(temp_r7, s32 *, 0x28) - 1, temp_r4);
        var_r6  = 0;
        if ((s32) (temp_r4 - 1) > 0) {
            do {
                temp_r1   = var_r6 + 2;
                temp_r1_2 = temp_r1 * 4;
                if (*((M2C_UNK *) ((s8 *) &data_0210cc3c + (temp_r1 * 4))) != 0) {
                    func_0202b1a0((s8 *) &data_0210cc3c + temp_r1_2, temp_r1_2);
                }
                var_r6 += 1;
            } while (var_r6 < (s32) (*data_0210cc24 - 1));
        }
        func_0202bfe4(*((M2C_UNK *) ((s8 *) &data_0210cc3c + (temp_r5 * 4))), M2C_FIELD(temp_r7, s32 *, 0x30));
        func_0202b1a0((s32) ((M2C_UNK *) ((s8 *) &data_0210cc3c + ((temp_r5 + 0xC) * 4))), &data_0210cc3c);
    } else {
        temp_r2 = M2C_FIELD(temp_r7, s32 *, 0x28);
        func_0202bfe4(*((M2C_UNK *) ((s8 *) &data_0210cc3c + ((temp_r2 + 0xD) * 4))), temp_r2 - 1);
    }
    M2C_FIELD(temp_r7, s32 *, 0x2C) = 0;
    func_02038384(0);
    M2C_FIELD(temp_r7, M2C_UNK **, 0) = &func_02039284;
}
