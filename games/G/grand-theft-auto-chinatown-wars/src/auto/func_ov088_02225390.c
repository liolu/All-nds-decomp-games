/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02001970();              /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a6b2c();        /* extern */
M2C_UNK func_020a6bcc();                   /* extern */
M2C_UNK func_020a7770();   /* extern */
s32 func_020aa5f0();       /* extern */
M2C_UNK func_ov088_02224e08();                /* extern */
M2C_UNK func_ov088_02225330();                /* extern */
M2C_UNK func_ov088_02225360();                /* extern */
s32 func_ov088_02225488();               /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov088_0222ade0;
extern M2C_UNK data_ov088_0222ade8;

void func_ov088_02225390(void *arg0) {
    s32 sp1C[2];
    s32 sp18[1];
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];
    s32 temp_r5;
    s32 temp_r5_2;
    s32 temp_r5_3;
    s32 temp_r5_4;

    if ((s32) M2C_FIELD(arg0, s32 *, 0x6C) > 0) {
        func_020a6b2c(sp1C, &data_021ec67c);
        temp_r5 = func_ov088_02225488(arg0 + 0x1C, M2C_FIELD(arg0, s32 *, 0x6C) - 1);
        func_02001970(sp18, 0x1000);
        temp_r5_2 = func_020aa5f0(temp_r5, sp1C, sp18);
        func_020a6bcc(sp1C);
        if (temp_r5_2 != 0) {
            func_ov088_02225330(arg0);
            return;
        }
        func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov088_0222ade8));
        func_020a7770(&data_021ec67c, func_ov088_02225488(arg0 + 0x1C, M2C_FIELD(arg0, s32 *, 0x6C) - 1), sp10);
        func_02002a58(sp10);
        goto block_4;
    }
block_4:
    if ((s32) M2C_FIELD(arg0, s32 *, 0x6C) < 9) {
        func_020a6b2c(sp8, &data_021ec67c);
        temp_r5_3 = func_ov088_02225488(arg0 + 0x1C, M2C_FIELD(arg0, s32 *, 0x6C) + 1);
        func_02001970(sp18, 0x1000);
        temp_r5_4 = func_020aa5f0(temp_r5_3, sp8, sp18);
        func_020a6bcc(sp8);
        if (temp_r5_4 != 0) {
            func_ov088_02225360(arg0);
            return;
        }
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov088_0222ade0));
        func_020a7770(&data_021ec67c, func_ov088_02225488(arg0 + 0x1C, M2C_FIELD(arg0, s32 *, 0x6C) + 1), sp0);
        func_02002a58(sp0);
    }
    func_ov088_02224e08(arg0);
}
