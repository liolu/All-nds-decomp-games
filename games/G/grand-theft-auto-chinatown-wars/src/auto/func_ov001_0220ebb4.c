/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_ov001_02212130();
void func_ov001_02211290();
void func_ov001_02211024();
s32 func_ov001_0221497c();
void func_ov001_02214bac();
void func_ov001_02214a6c();
void func_ov001_02214b10();
void func_ov001_02214920();
void func_ov001_02212104();
void func_ov001_02206ee4();
extern M2C_UNK data_ov001_0221954a;
extern M2C_UNK data_ov001_0221954c;
extern M2C_UNK data_ov001_0221d8ec;
extern M2C_UNK func_ov001_0220ec9c;

void func_ov001_0220ebb4(void) {
    s32 temp_r0;
    s32 temp_r3;
    s32 temp_r4;
    s32 temp_r4_2;
    s32 temp_r5;

    temp_r5 = M2C_FIELD(&data_ov001_0221d8ec, u8 *, 0) - 4;
    temp_r0 = func_ov001_02212130();
    if (temp_r0 != 0) {
        if (temp_r0 == 1) {
            func_ov001_02211290(0xE);
            func_ov001_02211024(temp_r5);
            temp_r4 = temp_r5 * 4;
            func_ov001_02214bac(
                0, 0x56, func_ov001_0221497c(M2C_FIELD((M2C_FIELD(&data_ov001_0221d8ec, s32 *, 4) + temp_r4), s32 *, 4), 0));
            func_ov001_02214a6c(M2C_FIELD((M2C_FIELD(&data_ov001_0221d8ec, s32 *, 4) + temp_r4), s32 *, 4), -1,
                                (s32) * (u16 *) ((s8 *) &data_ov001_0221954a + temp_r4),
                                (s32) * (u16 *) ((s8 *) &data_ov001_0221954c + temp_r4));
            func_ov001_02214b10(M2C_FIELD((M2C_FIELD(&data_ov001_0221d8ec, s32 *, 4) + temp_r4), s32 *, 4), -1, 3);
            func_ov001_02214920(M2C_FIELD((M2C_FIELD(&data_ov001_0221d8ec, s32 *, 4) + temp_r4), s32 *, 0x10));
            M2C_FIELD((M2C_FIELD(&data_ov001_0221d8ec, s32 *, 4) + temp_r4), s32 *, 0x10) = 0;
            goto block_4;
        }
    } else {
        func_ov001_02211290(7);
        temp_r4_2 = temp_r5 * 4;
        func_ov001_02214bac(
            0, 0x11, func_ov001_0221497c(M2C_FIELD((M2C_FIELD(&data_ov001_0221d8ec, s32 *, 4) + temp_r4_2), s32 *, 0x10), 0));
        temp_r3 = (temp_r5 + 3) * 4;
        func_ov001_02214a6c(M2C_FIELD((M2C_FIELD(&data_ov001_0221d8ec, s32 *, 4) + temp_r4_2), s32 *, 0x10), -1,
                            (s32) * (u16 *) ((s8 *) &data_ov001_0221954a + temp_r3),
                            (s32) * (u16 *) ((s8 *) &data_ov001_0221954c + temp_r3));
        func_ov001_02214b10(M2C_FIELD((M2C_FIELD(&data_ov001_0221d8ec, s32 *, 4) + temp_r4_2), s32 *, 0x10), -1, 3);
    block_4:
        func_ov001_02212104();
        func_ov001_02206ee4((s32) &func_ov001_0220ec9c);
    }
}
