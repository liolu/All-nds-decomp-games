/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
typedef struct {
    s32 a;
    s32 b;
} PAIR8;
s32 func_ov080_02226a80(...);
void func_020af480(...);
s32 func_ov080_02224068(...);
void func_ov080_022252d0(...);
void func_020a3818(...);
void func_ov080_022263c8(...);
void func_ov080_022263d8(...);
extern M2C_UNK data_ov080_02228d0c;
extern M2C_UNK data_ov080_02228de8;
extern M2C_UNK data_ov080_02228fa8;

void func_ov080_022269b4(s32 arg0) {
    s32 sp4[3];
    s32 sp0;
    s32 temp_r0;
    s32 temp_r3;
    s32 temp_r4;
    s32 var_r4;
    s32 var_r6;

    temp_r0 = (s32) (func_ov080_02226a80(arg0 + 0x16C));
    sp0     = (s32) (temp_r0);
    if (temp_r0 == 9) {
        func_020af480(arg0, *(PAIR8 *) (&data_ov080_02228fa8));
        return;
    }
    if (sp0 > (s32) M2C_FIELD(arg0, s32 *, 0x944)) {
        var_r4 = (s32) (0);
        do {
            func_ov080_022252d0(func_ov080_02224068(arg0 + 0x730, M2C_FIELD(arg0, s32 *, 0x948)));
            var_r4 += 1;
            M2C_FIELD(arg0, s32 *, 0x948) += 1;
        } while (var_r4 < 2);
        M2C_FIELD(arg0, s32 *, 0x944) = (s32) (sp0);
    }
    var_r6 = (s32) (0);
    do {
        temp_r3 = (s32) (M2C_FIELD(arg0, s32 *, 0x940));
        if (temp_r3 < 0x16) {
            func_020a3818((s32) sp4, (s32) ((M2C_UNK *) ((s8 *) &data_ov080_02228de8 + (temp_r3 * 0xC))));
            temp_r4 = (s32) (M2C_FIELD(arg0, s32 *, 0x940));
            func_ov080_022263c8(func_ov080_02224068(arg0 + 0x730, temp_r4), (s32) sp4,
                                *((M2C_UNK *) ((s8 *) &data_ov080_02228d0c + (temp_r4 * 4))));
            func_ov080_022263d8(func_ov080_02224068(arg0 + 0x730, M2C_FIELD(arg0, s32 *, 0x940)));
            M2C_FIELD(arg0, s32 *, 0x940) += 1;
        }
        var_r6 += 1;
    } while (var_r6 < 4);
}
}
