/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02003d24();
s32 func_02056074();
s32 func_020110b4();
void func_0205df14();
extern M2C_UNK data_0217212c;
extern M2C_UNK data_021818e4;
extern M2C_UNK data_ov170_022389e0;

void func_ov170_022350f0(void *arg0) {
    s32 sp14[2];
    s32 spC[2];
    s32 temp_r0;

    if (M2C_FIELD(arg0, s32 *, 0xBC) != 2) {
        M2C_FIELD(arg0, s32 *, 0xD4) = 0;
        func_02003d24((s32) spC, (s32) &data_0217212c);
        M2C_FIELD(arg0, s32 *, 0xDC) = (*(s32 *) spC);
        M2C_FIELD(arg0, s32 *, 0xE0) = M2C_FIELD(spC, s32 *, 4);
        M2C_FIELD(arg0, s32 *, 0xE0) = (s32) (M2C_FIELD(arg0, s32 *, 0xCC) + 0x1000);
        temp_r0                      = M2C_FIELD(arg0, s32 *, 0xDC);
        if (temp_r0 > 0) {
            M2C_FIELD(arg0, s32 *, 0xDC) = 0x1000;
        } else if (temp_r0 < 0) {
            M2C_FIELD(arg0, s32 *, 0xDC) = -0x1000;
        }
        M2C_FIELD(arg0, s32 *, 0xBC) = 2;
        if ((M2C_FIELD(&data_ov170_022389e0, s8 *, 1) == 0) &&
            (M2C_FIELD((void *) func_02056074((s32) arg0), u8 *, 0xC) != 0)) {
            M2C_FIELD(&data_ov170_022389e0, s8 *, 1) = 0x14;
            func_020110b4((s32) &data_021818e4, (s32) M2C_FIELD(arg0, s16 *, 0xE8), 0x64, 4, /* extra? */ 2, /* extra? */ 0,
                          /* extra? */ 0);
        }
        if (M2C_FIELD(arg0, M2C_UNK(**)(M2C_UNK *), 0x34) != NULL) {
            func_0205df14((s32) sp14, 9, (s32) arg0);
            M2C_FIELD(arg0, M2C_UNK(**)(M2C_UNK *), 0x34)(sp14);
        }
    }
}
