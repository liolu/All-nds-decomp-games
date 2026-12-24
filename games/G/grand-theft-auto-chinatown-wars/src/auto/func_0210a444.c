/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0210b86c();
void func_0210c58c();
s32 func_02145878();
s32 func_0210b8a8();
s32 func_021457fc();
s32 func_02145300();
void func_0210b8dc();
extern M2C_UNK data_0216bef8;
extern M2C_UNK data_0216bf00;
extern M2C_UNK data_0216bf0c;
extern M2C_UNK data_0216bf18;
extern M2C_UNK data_0216bf20;
extern M2C_UNK data_0216bf28;
extern M2C_UNK data_0216bf34;
extern M2C_UNK data_0216bf40;
extern M2C_UNK data_021f29e8;
extern s32 data_021fd700;

s32 func_0210a444(void) {
    s32 sp0;
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r4;
    s32 temp_r5;

    sp0     = 0;
    temp_r0 = func_0210b86c(M2C_FIELD(M2C_FIELD(&data_021f29e8, void **, 8), s32 *, 0x1314), (s32) &data_0216bef8);
    sp0     = temp_r0;
    if (temp_r0 != 0) {
        func_0210c58c(temp_r0);
    }
    data_021fd700 = 0;
    sp0           = 0;
    temp_r0_2 =
        func_02145878(func_0210b86c(M2C_FIELD(M2C_FIELD(&data_021f29e8, void **, 8), s32 *, 0x1314), (s32) &data_0216bf00));
    if (data_021fd700 == 0x22) {
        M2C_FIELD(M2C_FIELD(&data_021f29e8, void **, 8), s32 *, 0x1008) = 0x4E85;
        return 0xC;
    }
    if (temp_r0_2 != 0xC8) {
        M2C_FIELD(M2C_FIELD(&data_021f29e8, void **, 8), s32 *, 0x1008) = (s32) (temp_r0_2 + 0x59D8);
        return 0x12;
    }
    if (func_0210b8a8(M2C_FIELD(M2C_FIELD(&data_021f29e8, void **, 8), s32 *, 0x1314), (s32) &data_0216bf0c,
                      (s32) (M2C_FIELD(&data_021f29e8, void **, 8) + 0x100C), 4) <= 0) {
        M2C_FIELD(M2C_FIELD(&data_021f29e8, void **, 8), s32 *, 0x1008) = 0x4E85;
        return 0xE;
    }
    temp_r4 = func_021457fc((s32) (M2C_FIELD(&data_021f29e8, void **, 8) + 0x100C), (s32) &sp0, 0xA);
    temp_r5 = M2C_FIELD(&data_021f29e8, void **, 8);
    if (sp0 != (temp_r5 + 0x100C + func_02145300((s32) (temp_r5 + 0x100C)))) {
        M2C_FIELD(temp_r5, s32 *, 0x1008) = 0x4E85;
        return 0xC;
    }
    M2C_FIELD(temp_r5, s32 *, 0x1008) = (s32) (temp_r4 + 0x4E20);
    if (temp_r4 < 0x64) {
        M2C_FIELD(M2C_FIELD(&data_021f29e8, void **, 8), s8 *, 0x1052) = 0;
        M2C_FIELD(M2C_FIELD(&data_021f29e8, void **, 8), s8 *, 0x101F) = 0;
        M2C_FIELD(M2C_FIELD(&data_021f29e8, void **, 8), s8 *, 0x117F) = 0;
        M2C_FIELD(M2C_FIELD(&data_021f29e8, void **, 8), s8 *, 0x1010) = 0;
        M2C_FIELD(M2C_FIELD(&data_021f29e8, void **, 8), s8 *, 0x1188) = 0;
        func_0210b8a8(M2C_FIELD(M2C_FIELD(&data_021f29e8, void **, 8), s32 *, 0x1314), (s32) &data_0216bf18,
                      (s32) (M2C_FIELD(&data_021f29e8, void **, 8) + 0x1052), 0x12D);
        func_0210b8a8(M2C_FIELD(M2C_FIELD(&data_021f29e8, void **, 8), s32 *, 0x1314), (s32) &data_0216bf20,
                      (s32) (M2C_FIELD(&data_021f29e8, void **, 8) + 0x101F), 0x33);
        func_0210b8a8(M2C_FIELD(M2C_FIELD(&data_021f29e8, void **, 8), s32 *, 0x1314), (s32) &data_0216bf28,
                      (s32) (M2C_FIELD(&data_021f29e8, void **, 8) + 0x117F), 9);
        func_0210b8a8(M2C_FIELD(M2C_FIELD(&data_021f29e8, void **, 8), s32 *, 0x1314), (s32) &data_0216bf34,
                      (s32) (M2C_FIELD(&data_021f29e8, void **, 8) + 0x1010), 0xF);
        func_0210b8dc(M2C_FIELD(M2C_FIELD(&data_021f29e8, void **, 8), s32 *, 0x1314), (s32) &data_0216bf40,
                      (s32) (M2C_FIELD(&data_021f29e8, void **, 8) + 0x1188), 0x41);
        M2C_FIELD(M2C_FIELD(&data_021f29e8, void **, 8), s8 *, 0x11B3) = 0;
        if (temp_r4 != 0x28) {
            M2C_FIELD(&data_021f29e8, s32 *, 0) = 1;
        } else {
            M2C_FIELD(&data_021f29e8, s32 *, 0) = 2;
        }
    }
    return 0;
}
