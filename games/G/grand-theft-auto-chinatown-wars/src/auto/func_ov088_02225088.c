/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020aeedc();
void func_020a6b2c();
s32 func_020a1988();
void func_020a1ef8();
void func_020a6bcc();
void func_02002008();
void func_02001970();
void func_02001c34();
void func_020a6cf8();
void func_01ff91c0();
void func_020a1b58();
void func_01fff558();
void func_020b61e8();
void func_02002a58();
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov088_0222ae18;

void func_ov088_02225088(void *arg0) {
    s32 sp188[3];
    s32 sp17C[3];
    s32 sp170[3];
    s32 sp164[3];
    s32 sp158[3];
    s32 sp14C[3];
    s32 sp140[3];
    s32 sp134[3];
    s32 sp128[3];
    s32 sp11C[3];
    s32 sp110[3];
    s32 sp104[3];
    s32 spF8[3];
    s32 spEC[3];
    s32 spE0[3];
    s32 spD4[3];
    s32 spC8[3];
    s32 spBC[3];
    s32 spB0[3];
    s32 spA4[3];
    s32 sp98[3];
    s32 sp8C[3];
    s32 sp80[3];
    s32 sp74[3];
    s32 sp6C[2];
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
        case 0:
        case 9:
            func_020aeedc(&data_021ec67c, 1);
            func_020a6b2c(sp6C, &data_021ec67c);
            func_020a1ef8(func_020a1988(0), 3, sp6C, 0xA);
            func_020a6bcc(sp6C);
            break;
        case 1:
        case 2:
        case 7:
            func_02002008(sp54, 0);
            func_02002008(sp58, 0);
            func_02001970(sp5C, -0x1E66);
            func_02001c34(sp14C, sp5C, sp58, sp54);
            func_02002008(sp60, 0x12);
            func_02002008(sp64, 0);
            func_02001970(sp68, -0x2000);
            func_02001c34(sp170, sp68, sp64, sp60);
            temp_r5 = func_020a1988(0);
            func_020a6cf8(sp17C, &data_021ec67c);
            func_01ff91c0(sp188, sp17C, sp170);
            func_020a6cf8(sp158, &data_021ec67c);
            func_01ff91c0(sp164, sp158, sp14C);
            func_020a1b58(temp_r5, sp188, sp164, 0xA, 0);
            break;
        case 3:
        case 4:
        case 6:
            func_02002008(sp3C, 0);
            func_02002008(sp44, 0);
            func_02001970(sp40, 0x1E66);
            func_02001c34(sp104, sp44, sp40, sp3C);
            func_02002008(sp48, 0x12);
            func_02002008(sp50, 0);
            func_02001970(sp4C, 0x2000);
            func_02001c34(sp128, sp50, sp4C, sp48);
            temp_r5_2 = func_020a1988(0);
            func_020a6cf8(sp134, &data_021ec67c);
            func_01ff91c0(sp140, sp134, sp128);
            func_020a6cf8(sp110, &data_021ec67c);
            func_01ff91c0(sp11C, sp110, sp104);
            func_020a1b58(temp_r5_2, sp140, sp11C, 0xA, 0);
            break;
        case 5:
            func_02002008(sp24, 0);
            func_02002008(sp28, 0);
            func_02001970(sp2C, 0x1E66);
            func_02001c34(spBC, sp2C, sp28, sp24);
            func_02002008(sp30, 0x12);
            func_02002008(sp34, 0);
            func_02001970(sp38, 0x2000);
            func_02001c34(spE0, sp38, sp34, sp30);
            temp_r5_3 = func_020a1988(0);
            func_020a6cf8(spEC, &data_021ec67c);
            func_01ff91c0(spF8, spEC, spE0);
            func_020a6cf8(spC8, &data_021ec67c);
            func_01ff91c0(spD4, spC8, spBC);
            func_020a1b58(temp_r5_3, spF8, spD4, 0xA, 0);
            break;
        case 8:
            func_02002008(spC, 0);
            func_02002008(sp14, 0);
            func_02001970(sp10, -0x1E66);
            func_02001c34(sp74, sp14, sp10, spC);
            func_02002008(sp18, 0x12);
            func_02002008(sp20, 0);
            func_02001970(sp1C, -0x2000);
            func_02001c34(sp98, sp20, sp1C, sp18);
            temp_r5_4 = func_020a1988(0);
            func_020a6cf8(spA4, &data_021ec67c);
            func_01ff91c0(spB0, spA4, sp98);
            func_020a6cf8(sp80, &data_021ec67c);
            func_01ff91c0(sp8C, sp80, sp74);
            func_020a1b58(temp_r5_4, spB0, sp8C, 0xA, 0);
            break;
    }
    func_01fff558(sp4, arg0, *(PAIR8 *) (&data_ov088_0222ae18));
    func_020b61e8(&data_021ebfe2, 0xA, sp4);
    func_02002a58(sp4);
}
