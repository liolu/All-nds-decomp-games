/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02001970();              /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a3818();           /* extern */
M2C_UNK func_020a7674(); /* extern */
M2C_UNK func_020ac720();      /* extern */
M2C_UNK func_020af480();       /* extern */
extern M2C_UNK data_ov085_02229654;
extern M2C_UNK data_ov085_0222969c;
extern M2C_UNK data_ov085_022296e4;
extern M2C_UNK data_ov085_02229ab0;
extern M2C_UNK data_ov085_02229b70;
extern M2C_UNK data_ov085_02229ba8;
extern M2C_UNK data_ov085_02229c08;

void func_ov085_02223f3c(void *arg0) {
    s32 sp60[3];
    s32 sp54[3];
    s32 sp48[3];
    s32 sp3C[3];
    s32 sp30[3];
    s32 sp24[3];
    s32 sp20[1];
    s32 sp18[2];
    s32 sp14[1];
    s32 spC[2];
    s32 sp8[1];
    s32 sp0[2];
    u32 temp_r1;

    temp_r1 = M2C_FIELD(arg0, u32 *, 0x38);
    switch (temp_r1) {                              /* irregular */
        case 0:
            func_020a3818(sp60, (M2C_UNK *) ((s8 *) &data_ov085_02229654 + (0xC * M2C_FIELD(arg0, s32 *, 0x34))));
            func_020ac720(arg0 + 0x1C, sp60, 0x100000);
            func_01fff558(sp18, arg0, *(PAIR8 *) (&data_ov085_02229c08));
            func_020a3818(sp54, (M2C_UNK *) ((s8 *) &data_ov085_02229654 + (0xC * M2C_FIELD(arg0, s32 *, 0x34))));
            func_02001970(sp20, 0x2800);
            func_020a7674(arg0 + 0x1C, sp54, sp20, sp18);
            func_02002a58(sp18);
            return;
        case 1:
            func_020a3818(sp48, (M2C_UNK *) ((s8 *) &data_ov085_0222969c + (0xC * M2C_FIELD(arg0, s32 *, 0x34))));
            func_020ac720(arg0 + 0x1C, sp48, 0x100000);
            func_01fff558(spC, arg0, *(PAIR8 *) (&data_ov085_02229b70));
            func_020a3818(sp3C, (M2C_UNK *) ((s8 *) &data_ov085_0222969c + (0xC * M2C_FIELD(arg0, s32 *, 0x34))));
            func_02001970(sp14, 0x2800);
            func_020a7674(arg0 + 0x1C, sp3C, sp14, spC);
            func_02002a58(spC);
            return;
        case 2:
            func_020a3818(sp30, (M2C_UNK *) ((s8 *) &data_ov085_022296e4 + (0xC * M2C_FIELD(arg0, s32 *, 0x34))));
            func_020ac720(arg0 + 0x1C, sp30, 0x100000);
            func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov085_02229ab0));
            func_020a3818(sp24, (M2C_UNK *) ((s8 *) &data_ov085_022296e4 + (0xC * M2C_FIELD(arg0, s32 *, 0x34))));
            func_02001970(sp8, 0x2800);
            func_020a7674(arg0 + 0x1C, sp24, sp8, sp0);
            func_02002a58(sp0);
            return;
        case 3:
            func_020af480(arg0, *(PAIR8 *) (&data_ov085_02229ba8));
            return;
    }
}
