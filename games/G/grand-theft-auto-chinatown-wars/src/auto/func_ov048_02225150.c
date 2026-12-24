/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016c74();                   /* extern */
s32 func_020a74d8();                       /* extern */
M2C_UNK func_020a76d8();        /* extern */
M2C_UNK func_020a76e8();        /* extern */
M2C_UNK func_020a76f8();        /* extern */
M2C_UNK func_020a7708();        /* extern */
M2C_UNK func_020a7718();        /* extern */
M2C_UNK func_020a7728();        /* extern */
M2C_UNK func_020a7738();        /* extern */
M2C_UNK func_020a7748();        /* extern */
M2C_UNK func_020abcc4();        /* extern */
M2C_UNK func_020b61e8();   /* extern */
M2C_UNK func_020b8bc8();        /* extern */
M2C_UNK func_ov048_02225384();                /* extern */
M2C_UNK func_ov048_022253b0();     /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov048_022278b8;
extern M2C_UNK data_ov048_022278c0;
extern M2C_UNK data_ov048_022278c8;
extern M2C_UNK data_ov048_02227910;
extern M2C_UNK data_ov048_02227ae8;
extern M2C_UNK data_ov048_02227af0;
extern M2C_UNK data_ov048_02227af8;
extern M2C_UNK data_ov048_02227b08;
extern M2C_UNK data_ov048_02227b18;
extern M2C_UNK data_ov048_02227b28;
extern M2C_UNK data_ov048_02227b38;
extern M2C_UNK data_ov048_02227b48;

void func_ov048_02225150(void *arg0) {
    s32 spA8[2];
    s32 spA0[2];
    s32 sp98[2];
    s32 sp90[2];
    s32 sp88[2];
    s32 sp80[2];
    s32 sp78[2];
    s32 sp70[2];
    s32 sp68[2];
    s32 sp60[2];
    s32 sp58[2];
    s32 sp50[2];
    s32 sp48[2];
    s32 sp40[2];
    s32 sp38[2];
    s32 sp30[2];
    s32 sp28[2];
    s32 sp20[2];
    s32 sp18[2];
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];
    s32 temp_r5;

    func_020abcc4(spA8, &data_021ec67c);
    temp_r5 = func_020a74d8(spA8);
    func_02016c74(spA8);
    if (temp_r5 == 0) {
        return;
    }
    func_020abcc4(spA0, &data_021ec67c);
    func_01fff558(sp98, arg0, *(PAIR8 *) (&data_ov048_02227910));
    func_020a76d8(spA0, sp98);
    func_02002a58(sp98);
    func_02016c74(spA0);
    func_020abcc4(sp90, &data_021ec67c);
    func_01fff558(sp88, arg0, *(PAIR8 *) (&data_ov048_02227b48));
    func_020a76e8(sp90, sp88);
    func_02002a58(sp88);
    func_02016c74(sp90);
    func_020abcc4(sp80, &data_021ec67c);
    func_01fff558(sp78, arg0, *(PAIR8 *) (&data_ov048_02227b38));
    func_020a76f8(sp80, sp78);
    func_02002a58(sp78);
    func_02016c74(sp80);
    func_020abcc4(sp70, &data_021ec67c);
    func_01fff558(sp68, arg0, *(PAIR8 *) (&data_ov048_02227b28));
    func_020a7708(sp70, sp68);
    func_02002a58(sp68);
    func_02016c74(sp70);
    func_020abcc4(sp60, &data_021ec67c);
    func_01fff558(sp58, arg0, *(PAIR8 *) (&data_ov048_02227b18));
    func_020a7718(sp60, sp58);
    func_02002a58(sp58);
    func_02016c74(sp60);
    func_020abcc4(sp50, &data_021ec67c);
    func_01fff558(sp48, arg0, *(PAIR8 *) (&data_ov048_02227b08));
    func_020a7728(sp50, sp48);
    func_02002a58(sp48);
    func_02016c74(sp50);
    func_020abcc4(sp40, &data_021ec67c);
    func_01fff558(sp38, arg0, *(PAIR8 *) (&data_ov048_02227af8));
    func_020a7738(sp40, sp38);
    func_02002a58(sp38);
    func_02016c74(sp40);
    func_020abcc4(sp30, &data_021ec67c);
    func_01fff558(sp28, arg0, *(PAIR8 *) (&data_ov048_02227af0));
    func_020a7748(sp30, sp28);
    func_02002a58(sp28);
    func_02016c74(sp30);
    func_020abcc4(sp20, &data_021ec67c);
    func_01fff558(sp18, arg0, *(PAIR8 *) (&data_ov048_02227ae8));
    func_020b8bc8(sp20, sp18);
    func_02002a58(sp18);
    func_02016c74(sp20);
    func_ov048_02225384(arg0 + 0x38);
    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov048_022278c8));
    func_ov048_022253b0(arg0 + 0x38, sp10);
    func_02002a58(sp10);
    if (M2C_FIELD(arg0, u8 *, 0x35) != 0) {
        func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov048_022278c0));
        func_020b61e8(&data_021ebfe2, 0xB4, sp8);
        func_02002a58(sp8);
        return;
    }
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov048_022278b8));
    func_020b61e8(&data_021ebfe2, 0x12C, sp0);
    func_02002a58(sp0);
}
