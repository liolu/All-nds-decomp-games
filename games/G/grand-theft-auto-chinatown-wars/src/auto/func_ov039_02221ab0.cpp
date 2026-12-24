/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
typedef struct {
    s32 a;
    s32 b;
} PAIR8;
s32 func_ov039_022228c0(...);
s32 func_020b7774(...);
void func_020acf1c(...);
void func_ov039_02221a50(...);
void func_02001c44(...);
void func_02001c54(...);
void func_02001ff8(...);
void func_020a2998(...);
void func_01ff91c0(...);
void func_ov039_02221e48(...);
void func_01fff558(...);
void func_02001970(...);
void func_020a7674(...);
void func_02002a58(...);
extern M2C_UNK data_ov039_022275e0;

void func_ov039_02221ab0(s32 arg0) {
    s32 sp48[3];
    s32 sp3C[3];
    s32 sp30[3];
    s32 sp24[3];
    s32 sp18[3];
    s32 spC[3];
    s32 sp8[1];
    s32 sp0[2];
    s32 var_r5;
    s32 var_r6;
    u32 temp_r0_2;
    s8 *temp_r0;

    if ((func_ov039_022228c0(arg0) != 0) && (temp_r0 = M2C_FIELD(arg0, s8 **, 0x24), (temp_r0 != 0))) {
        temp_r0_2 = (u32) (M2C_FIELD(temp_r0, u32 *, 0x30));
        var_r5    = (s32) (0);
        var_r6    = (s32) (0);
        switch (temp_r0_2) {
            case 0:
            case 1:
                break;
            case 2:
                if (func_020b7774(0, 0x64) < 0x32) {
                    var_r6 = (s32) (1);
                }
                break;
            case 3:
                var_r5 = (s32) (1);
                break;
            case 4:
                if (func_020b7774(0, 0x64) < 0x32) {
                    var_r5 = (s32) (1);
                }
                break;
            case 5:
                if (func_020b7774(0, 0x64) < 0x32) {
                    var_r5 = (s32) (1);
                } else if (func_020b7774(0, 0x64) < 0x32) {
                    var_r6 = (s32) (1);
                }
                break;
        }
        if (var_r5 != 0) {
            func_020acf1c(arg0 + 0x1C, 0);
            func_ov039_02221a50(arg0);
            return;
        }
        func_02001c44(sp48);
        if (var_r6 == 0) {
            func_02001c54(sp48, M2C_FIELD(arg0, s8 **, 0x24) + 0xC);
        } else {
            func_02001ff8(sp18, (s32) M2C_FIELD(arg0, s8 **, 0x24));
            func_02001ff8(sp30, (s32) M2C_FIELD(arg0, s8 **, 0x24));
            func_020a2998(sp24, sp18, M2C_FIELD(arg0, s8 **, 0x24) + 0xC);
            func_01ff91c0(sp3C, sp30, sp24);
            func_02001c54(sp48, sp3C);
        }
        func_02001ff8(spC, sp48);
        func_ov039_02221e48(arg0, spC);
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov039_022275e0));
        func_02001970(sp8, 0x1000);
        func_020a7674(arg0 + 0x1C, sp48, sp8, sp0);
        func_02002a58(sp0);
    }
}
}
