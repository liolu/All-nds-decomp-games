/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020aeedc();
void func_020a3818();
s32 func_ov088_02225488();
void func_ov088_022277b4();
void func_020af480();
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov088_0222a4d8;
extern M2C_UNK data_ov088_0222a550;
extern M2C_UNK data_ov088_0222adc0;

void func_ov088_02227ff4(void *arg0) {
    s32 var_r6;
    M2C_UNK sp0;
    s32 sp10[3];
    s32 sp4[3];
    M2C_UNK *var_r4;
    M2C_UNK *var_r5;

    sp0 = arg0;
    func_020aeedc((s32) &data_021ec67c, 0);
    var_r4 = &data_ov088_0222a550;
    var_r5 = &data_ov088_0222a4d8;
    var_r6 = 0;
    do {
        func_020a3818((s32) sp4, (s32) var_r4);
        func_020a3818((s32) sp10, (s32) var_r5);
        func_ov088_022277b4(func_ov088_02225488((s32) (sp0 + 0x1C), var_r6), (s32) sp10, (s32) sp4);
        var_r6 += 1;
        var_r4 = (M2C_UNK *) ((s8 *) var_r4 + 0xC);
        var_r5 = (M2C_UNK *) ((s8 *) var_r5 + 0xC);
    } while (var_r6 < 0xA);
    M2C_FIELD(sp0, s32 *, 0x6C) = 1;
    M2C_FIELD(sp0, s8 *, 0x70)  = 1;
    func_020af480((s32) sp0, *(PAIR8 *) (&data_ov088_0222adc0));
}
