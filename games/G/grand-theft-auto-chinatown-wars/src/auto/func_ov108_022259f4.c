/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020af480();
void func_01fff558();
void func_02002008();
void func_020a3818();
void func_020a7674();
void func_02002a58();
extern M2C_UNK data_ov108_0222cff8;
extern M2C_UNK data_ov108_0222d004;
extern M2C_UNK data_ov108_0222d010;
extern M2C_UNK data_ov108_0222dce0;
extern M2C_UNK data_ov108_0222dce8;
extern M2C_UNK data_ov108_0222dcf0;
extern M2C_UNK data_ov108_0222dcf8;

void func_ov108_022259f4(void *arg0) {
    s32 sp3C[3];
    s32 sp30[3];
    s32 sp24[3];
    s32 sp20[1];
    s32 sp18[2];
    s32 sp14[1];
    s32 spC[2];
    s32 sp8[1];
    s32 sp0[2];
    s32 temp_r1;

    temp_r1 = M2C_FIELD(arg0, s32 *, 0x24);
    if (temp_r1 == 1) {
        func_020af480(arg0, *(PAIR8 *) (&data_ov108_0222dcf8));
        return;
    } else if (temp_r1 == 2) {
        func_01fff558(sp18, arg0, *(PAIR8 *) (&data_ov108_0222dcf0));
        func_02002008(sp20, 2);
        func_020a3818(sp3C, &data_ov108_0222cff8);
        func_020a7674(arg0 + 0x1C, sp3C, sp20, sp18);
        func_02002a58(sp18);
        return;
    } else if (temp_r1 == 3) {
        func_01fff558(spC, arg0, *(PAIR8 *) (&data_ov108_0222dce8));
        func_02002008(sp14, 2);
        func_020a3818(sp30, &data_ov108_0222d004);
        func_020a7674(arg0 + 0x1C, sp30, sp14, spC);
        func_02002a58(spC);
        return;
    } else {
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov108_0222dce0));
        func_02002008(sp8, 2);
        func_020a3818(sp24, &data_ov108_0222d010);
        func_020a7674(arg0 + 0x1C, sp24, sp8, sp0);
        func_02002a58(sp0);
        return;
    }
}
