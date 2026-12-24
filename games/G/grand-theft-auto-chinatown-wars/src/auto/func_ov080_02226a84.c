/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_02016c74();
s32 func_020a6c54();
s32 func_020a6f30();
s32 func_020a74d8();
M2C_UNK func_020a8364();
M2C_UNK func_020abcc4();
M2C_UNK func_020af480();
s32 func_020b787c();
M2C_UNK func_020b7cd4();
M2C_UNK func_ov080_02222adc();
M2C_UNK func_ov080_0222403c();
M2C_UNK func_ov080_02225ccc();
M2C_UNK func_ov080_02225cf0();
s32 func_ov080_02226a80();
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov080_02228fa0;
void func_ov080_02226a84(void *arg0) {
    s32 sp38[2];
    s32 sp30[2];
    s32 sp28[2];
    s32 sp20[2];
    s32 var_r6;
    s32 sp18[2];
    s32 sp10[2];
    s32 temp_r4;
    s32 temp_r4_2;
    s32 temp_r4_3;
    s32 temp_r6;
    s32 var_r4;
    temp_r4 = func_ov080_02226a80(arg0 + 0x228);
    temp_r6 = func_ov080_02226a80(arg0 + 0x16C);
    if (((*((u8 *) (((s8 *) arg0) + 0x2E7))) == 0) && (temp_r4 == 7)) {
        *((u8 *) (0x2E7 + ((s8 *) arg0))) = 1U;
        func_ov080_0222403c(sp38, arg0 + 0xD8);
        func_020b7cd4(sp38, 1);
        func_02016c74(sp38);
        func_ov080_02225ccc(arg0 + 0x228, 0xF, 0);
        func_ov080_02225cf0(arg0 + 0x228, 0x20000000, 0);
    }
    if (temp_r4 == (temp_r6 + 2)) {
        func_ov080_0222403c(sp30, arg0 + 0x94);
        var_r6 = 0;
        var_r4 = 0;
        if (func_020a74d8(sp30) != 0) {
            func_ov080_0222403c(sp28, arg0 + 0x94);
            var_r6 = 1;
            if (func_020a6f30(sp28) != 0) {
                var_r4 = 1;
            }
        }
        if (var_r6 != 0) {
            func_02016c74(sp28);
        }
        func_02016c74(sp30);
        if (var_r4 != 0) {
            func_020abcc4(sp20, &data_021ec67c);
            func_ov080_0222403c(sp18, arg0 + 0x94);
            temp_r4_2 = func_020a6c54(sp20, sp18);
            func_02016c74(sp18);
            func_02016c74(sp20);
            if (temp_r4_2 != 0) {
                func_020a8364(&data_021ec7a8, 0x4C7, 0, 0xF0, 1, 1, 1, 1);
                return;
            }
            func_ov080_0222403c(sp10, arg0 + 0x94);
            temp_r4_3 = func_020b787c(sp10);
            func_02016c74(sp10);
            if (temp_r4_3 != 0) {
                func_020a8364(&data_021ec7a8, 0x4CD, 0, 0xF0, 1, 1, 1, 1);
            }
        }
    } else if (temp_r4 == (temp_r6 + 3)) {
        func_ov080_02222adc(arg0 + 0x16C);
        func_ov080_02222adc(arg0 + 0x228);
        *((s8 *) (((s8 *) arg0) + 0x2E4)) = 0;
        *((s8 *) (((s8 *) arg0) + 0x2E5)) = 0;
        *((s8 *) (((s8 *) arg0) + 0x2E6)) = 1;
        func_020af480(arg0, *((PAIR8 *) (&data_ov080_02228fa0)));
    }
}
