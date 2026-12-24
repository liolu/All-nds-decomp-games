/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002008();              /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a1694(); /* extern */
M2C_UNK func_020a3818();           /* extern */
M2C_UNK func_020a7770();   /* extern */
M2C_UNK func_020ac720();      /* extern */
extern M2C_UNK data_ov109_0222e4f4;
extern M2C_UNK data_ov109_0222e65c;
extern M2C_UNK data_ov109_0222e7f4;
extern M2C_UNK data_ov109_0222f130;
extern s32 data_ov109_0222fb20;

void func_ov109_02225f70(void *arg0) {
    s32 sp50[3];
    s32 sp44[3];
    s32 sp38[3];
    s32 sp2C[3];
    s32 sp20[3];
    s32 sp14[3];
    s32 sp10[1];
    s32 spC[1];
    s32 sp8[1];
    s32 sp0[2];

    if (data_ov109_0222fb20 == 0) {
        func_02002008(sp10, 2);
        func_020a3818(sp50, (M2C_UNK *) ((s8 *) &data_ov109_0222e65c + (0xC * M2C_FIELD(arg0, s32 *, 0x28))));
        func_020a1694(arg0 + 0x2C, sp50, sp10);
        func_020a3818(sp44, (M2C_UNK *) ((s8 *) &data_ov109_0222e65c + (0xC * M2C_FIELD(arg0, s32 *, 0x28))));
        func_020ac720(arg0 + 0x1C, sp44, 0x63D00000);
    } else if (data_ov109_0222fb20 == 1) {
        func_02002008(spC, 2);
        func_020a3818(sp38, (M2C_UNK *) ((s8 *) &data_ov109_0222e7f4 + (0xC * M2C_FIELD(arg0, s32 *, 0x28))));
        func_020a1694(arg0 + 0x2C, sp38, spC);
        func_020a3818(sp2C, (M2C_UNK *) ((s8 *) &data_ov109_0222e7f4 + (0xC * M2C_FIELD(arg0, s32 *, 0x28))));
        func_020ac720(arg0 + 0x1C, sp2C, 0x63D00000);
    } else {
        func_02002008(sp8, 2);
        func_020a3818(sp20, (M2C_UNK *) ((s8 *) &data_ov109_0222e4f4 + (0xC * M2C_FIELD(arg0, s32 *, 0x28))));
        func_020a1694(arg0 + 0x2C, sp20, sp8);
        func_020a3818(sp14, (M2C_UNK *) ((s8 *) &data_ov109_0222e4f4 + (0xC * M2C_FIELD(arg0, s32 *, 0x28))));
        func_020ac720(arg0 + 0x1C, sp14, 0x63D00000);
    }
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov109_0222f130));
    func_020a7770(arg0 + 0x1C, arg0 + 0x2C, sp0);
    func_02002a58(sp0);
}
