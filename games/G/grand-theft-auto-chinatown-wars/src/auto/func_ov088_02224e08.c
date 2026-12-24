/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_02002008();
void func_02001970();
void func_02001c34();
s32 func_020a1988();
void func_020a6cf8();
void func_01ff91c0();
void func_020a1b58();
void func_01fff558();
void func_020b61e8();
void func_02002a58();
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov088_0222ae08;

void func_ov088_02224e08(void *arg0) {
    s32 sp180[3];
    s32 sp174[3];
    s32 sp168[3];
    s32 sp15C[3];
    s32 sp150[3];
    s32 sp144[3];
    s32 sp138[3];
    s32 sp12C[3];
    s32 sp120[3];
    s32 sp114[3];
    s32 sp108[3];
    s32 spFC[3];
    s32 spF0[3];
    s32 spE4[3];
    s32 spD8[3];
    s32 spCC[3];
    s32 spC0[3];
    s32 spB4[3];
    s32 spA8[3];
    s32 sp9C[3];
    s32 sp90[3];
    s32 sp84[3];
    s32 sp78[3];
    s32 sp6C[3];
    s32 sp68[1];
    s32 sp64[1];
    s32 sp60[1];
    s32 sp5C[1];
    s32 sp58[1];
    s32 sp54[1];
    s32 sp50[1];
    s32 sp4C[1];
    s32 sp48[1];
    s32 sp44[1];
    s32 sp40[1];
    s32 sp3C[1];
    s32 sp38[1];
    s32 sp34[1];
    s32 sp30[1];
    s32 sp2C[1];
    s32 sp28[1];
    s32 sp24[1];
    s32 sp20[1];
    s32 sp1C[1];
    s32 sp18[1];
    s32 sp14[1];
    s32 sp10[1];
    s32 spC[1];
    s32 sp4[2];
    s32 temp_r5;
    s32 temp_r5_2;
    s32 temp_r5_3;
    s32 temp_r5_4;
    u32 temp_r0;

    temp_r0 = M2C_FIELD(arg0, u32 *, 0x6C);
    switch (temp_r0) {                              /* irregular */
        case 1:
        case 2:
        case 7:
            func_02002008(sp54, 0);
            func_02002008(sp58, 0);
            func_02001970(sp5C, -0x1E66);
            func_02001c34(sp144, sp5C, sp58, sp54);
            func_02002008(sp60, 0x12);
            func_02002008(sp64, 0);
            func_02001970(sp68, -0x2000);
            func_02001c34(sp168, sp68, sp64, sp60);
            temp_r5 = func_020a1988(0);
            func_020a6cf8(sp174, &data_021ec67c);
            func_01ff91c0(sp180, sp174, sp168);
            func_020a6cf8(sp150, &data_021ec67c);
            func_01ff91c0(sp15C, sp150, sp144);
            func_020a1b58(temp_r5, sp180, sp15C, 0xA, 0);
            break;
        case 3:
        case 4:
        case 6:
            func_02002008(sp3C, 0);
            func_02002008(sp44, 0);
            func_02001970(sp40, 0x1E66);
            func_02001c34(spFC, sp44, sp40, sp3C);
            func_02002008(sp48, 0x12);
            func_02002008(sp50, 0);
            func_02001970(sp4C, 0x2000);
            func_02001c34(sp120, sp50, sp4C, sp48);
            temp_r5_2 = func_020a1988(0);
            func_020a6cf8(sp12C, &data_021ec67c);
            func_01ff91c0(sp138, sp12C, sp120);
            func_020a6cf8(sp108, &data_021ec67c);
            func_01ff91c0(sp114, sp108, spFC);
            func_020a1b58(temp_r5_2, sp138, sp114, 0xA, 0);
            break;
        case 5:
            func_02002008(sp24, 0);
            func_02002008(sp28, 0);
            func_02001970(sp2C, 0x1E66);
            func_02001c34(spB4, sp2C, sp28, sp24);
            func_02002008(sp30, 0x12);
            func_02002008(sp34, 0);
            func_02001970(sp38, 0x2000);
            func_02001c34(spD8, sp38, sp34, sp30);
            temp_r5_3 = func_020a1988(0);
            func_020a6cf8(spE4, &data_021ec67c);
            func_01ff91c0(spF0, spE4, spD8);
            func_020a6cf8(spC0, &data_021ec67c);
            func_01ff91c0(spCC, spC0, spB4);
            func_020a1b58(temp_r5_3, spF0, spCC, 0xA, 0);
            break;
        case 8:
            func_02002008(spC, 0);
            func_02002008(sp14, 0);
            func_02001970(sp10, -0x1E66);
            func_02001c34(sp6C, sp14, sp10, spC);
            func_02002008(sp18, 0x12);
            func_02002008(sp20, 0);
            func_02001970(sp1C, -0x2000);
            func_02001c34(sp90, sp20, sp1C, sp18);
            temp_r5_4 = func_020a1988(0);
            func_020a6cf8(sp9C, &data_021ec67c);
            func_01ff91c0(spA8, sp9C, sp90);
            func_020a6cf8(sp78, &data_021ec67c);
            func_01ff91c0(sp84, sp78, sp6C);
            func_020a1b58(temp_r5_4, spA8, sp84, 0xA, 0);
            break;
    }
    func_01fff558(sp4, arg0, *(PAIR8 *) (&data_ov088_0222ae08));
    func_020b61e8(&data_021ebfe2, 1, sp4);
    func_02002a58(sp4);
}
