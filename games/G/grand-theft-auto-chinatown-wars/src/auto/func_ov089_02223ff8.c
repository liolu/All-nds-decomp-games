/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02001970();              /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020a7674(); /* extern */
M2C_UNK func_ov089_02224154();                      /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov089_022290d8;
extern M2C_UNK data_ov089_02229150;
extern M2C_UNK data_ov089_022292ac;
extern M2C_UNK data_ov089_022292b8;
extern M2C_UNK data_ov089_02229490;
extern M2C_UNK data_ov089_02229fd0;
extern M2C_UNK data_ov089_02229fd8;
extern M2C_UNK data_ov089_02229fe0;
extern M2C_UNK data_ov089_02229fe8;
extern M2C_UNK data_ov089_02229ff0;

void func_ov089_02223ff8(void *arg0) {
    s32 sp6C[3];
    s32 sp60[3];
    s32 sp54[3];
    s32 sp48[3];
    s32 sp3C[3];
    s32 sp38[1];
    s32 sp30[2];
    s32 sp2C[1];
    s32 sp24[2];
    s32 sp20[1];
    s32 sp18[2];
    s32 sp14[1];
    s32 spC[2];
    s32 sp8[1];
    s32 sp0[2];
    u32 temp_r2;

    temp_r2 = M2C_FIELD(arg0, u32 *, 0x524);
    switch (temp_r2) {                              /* irregular */
        case 0:
            func_ov089_02224154(arg0);
            return;
        case 1:
            func_01fff558(sp30, arg0, *(PAIR8 *) (&data_ov089_02229ff0));
            func_020a3818(sp6C, &data_ov089_02229490);
            func_02001970(sp38, 0x28000);
            func_020a7674(&data_021ec67c, sp6C, sp38, sp30);
            func_02002a58(sp30);
            return;
        case 2:
            func_01fff558(sp24, arg0, *(PAIR8 *) (&data_ov089_02229fe8));
            func_020a3818(sp60, &data_ov089_022292ac);
            func_02001970(sp2C, 0x14000);
            func_020a7674(&data_021ec67c, sp60, sp2C, sp24);
            func_02002a58(sp24);
            return;
        case 3:
            func_01fff558(sp18, arg0, *(PAIR8 *) (&data_ov089_02229fe0));
            func_020a3818(sp54, &data_ov089_022290d8);
            func_02001970(sp20, 0x14000);
            func_020a7674(&data_021ec67c, sp54, sp20, sp18);
            func_02002a58(sp18);
            return;
        case 4:
            func_01fff558(spC, arg0, *(PAIR8 *) (&data_ov089_02229fd8));
            func_020a3818(sp48, &data_ov089_02229150);
            func_02001970(sp14, 0x28000);
            func_020a7674(&data_021ec67c, sp48, sp14, spC);
            func_02002a58(spC);
            return;
        case 5:
            func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov089_02229fd0));
            func_020a3818(sp3C, &data_ov089_022292b8);
            func_02001970(sp8, 0x28000);
            func_020a7674(&data_021ec67c, sp3C, sp8, sp0);
            func_02002a58(sp0);
            return;
    }
}
