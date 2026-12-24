/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016c74();                   /* extern */
M2C_UNK func_020a2a28();                   /* extern */
M2C_UNK func_020a8364(); /* extern */
M2C_UNK func_020a854c(); /* extern */
M2C_UNK func_020b01b8();                   /* extern */
M2C_UNK func_020b7848();        /* extern */
M2C_UNK func_ov100_022259dc();     /* extern */
s32 func_ov100_02226024();               /* extern */
M2C_UNK func_ov100_022265cc(); /* extern */
M2C_UNK func_ov100_02226bcc(); /* extern */
s32 func_ov100_02226bec();                    /* extern */
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov100_02228ce8;
extern M2C_UNK data_ov100_02228cf0;
extern M2C_UNK data_ov100_02228cf8;
extern M2C_UNK data_ov100_02228d00;
extern M2C_UNK data_ov100_02228d08;
extern M2C_UNK data_ov100_02228d10;
extern M2C_UNK data_ov100_02228d18;
extern M2C_UNK data_ov100_02228d20;

void func_ov100_022262d0(void *arg0) {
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
    s32 temp_r0;
    s32 temp_r4;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0x828);
    switch (temp_r0) {                              /* irregular */
        case 0:
            func_020a854c(&data_021ec7a8, 0x4CC, 0, 0xD2, 0, 1);
            func_020a8364(&data_021ec7a8, 0x4C5, 0, 0xD2, 0, 1, 1, 1);
            break;
        case 1:
            func_020a8364(&data_021ec7a8, 0x4C7, 0, 0xD2, 0, 1, 1, 1);
            break;
        case 2:
            func_020a8364(&data_021ec7a8, 0x4C8, 0, 0xD2, 0, 1, 1, 1);
            break;
    }
    temp_r4 = func_ov100_02226bec(arg0);
    func_020a2a28(sp90);
    M2C_FIELD(arg0, s32 *, 0x820) = 0;
    func_ov100_022259dc(sp88, arg0 + 0x8C0);
    func_020b7848(sp80, sp90);
    func_ov100_022265cc(func_ov100_02226024(arg0 + 0x260, 0), sp88, M2C_FIELD(arg0, s32 *, 0x828), 3, temp_r4, sp80);
    func_02016c74(sp80);
    func_020b01b8(sp88);
    func_01fff558(sp78, arg0, *(PAIR8 *) (&data_ov100_02228d20));
    func_01fff558(sp70, arg0, *(PAIR8 *) (&data_ov100_02228d18));
    func_ov100_02226bcc(func_ov100_02226024(arg0 + 0x260, 0), sp78, sp70);
    func_02002a58(sp70);
    func_02002a58(sp78);
    M2C_FIELD(arg0, s32 *, 0x820) = (s32) (M2C_FIELD(arg0, s32 *, 0x820) + 1);
    func_ov100_022259dc(sp68, arg0 + 0x8C0);
    func_020b7848(sp60, func_ov100_02226024(arg0 + 0x260, 0) + 0x24);
    func_ov100_022265cc(func_ov100_02226024(arg0 + 0x260, 1), sp68, M2C_FIELD(arg0, s32 *, 0x828), 4, temp_r4, sp60);
    func_02016c74(sp60);
    func_020b01b8(sp68);
    func_01fff558(sp58, arg0, *(PAIR8 *) (&data_ov100_02228d10));
    func_01fff558(sp50, arg0, *(PAIR8 *) (&data_ov100_02228d08));
    func_ov100_02226bcc(func_ov100_02226024(arg0 + 0x260, 1), sp58, sp50);
    func_02002a58(sp50);
    func_02002a58(sp58);
    M2C_FIELD(arg0, s32 *, 0x820) = (s32) (M2C_FIELD(arg0, s32 *, 0x820) + 1);
    if ((s32) M2C_FIELD(arg0, s32 *, 0x828) > 0) {
        func_ov100_022259dc(sp48, arg0 + 0x8C0);
        func_020b7848(sp40, func_ov100_02226024(arg0 + 0x260, 1) + 0x24);
        func_ov100_022265cc(func_ov100_02226024(arg0 + 0x260, 2), sp48, M2C_FIELD(arg0, s32 *, 0x828), 4, temp_r4, sp40);
        func_02016c74(sp40);
        func_020b01b8(sp48);
        func_01fff558(sp38, arg0, *(PAIR8 *) (&data_ov100_02228d00));
        func_01fff558(sp30, arg0, *(PAIR8 *) (&data_ov100_02228cf8));
        func_ov100_02226bcc(func_ov100_02226024(arg0 + 0x260, 2), sp38, sp30);
        func_02002a58(sp30);
        func_02002a58(sp38);
        M2C_FIELD(arg0, s32 *, 0x820) = (s32) (M2C_FIELD(arg0, s32 *, 0x820) + 1);
    }
    if ((s32) M2C_FIELD(arg0, s32 *, 0x828) > 1) {
        func_ov100_022259dc(sp28, arg0 + 0x8C0);
        func_020b7848(sp20, func_ov100_02226024(arg0 + 0x260, 2) + 0x24);
        func_ov100_022265cc(func_ov100_02226024(arg0 + 0x260, 3), sp28, M2C_FIELD(arg0, s32 *, 0x828), 4, temp_r4, sp20);
        func_02016c74(sp20);
        func_020b01b8(sp28);
        func_01fff558(sp18, arg0, *(PAIR8 *) (&data_ov100_02228cf0));
        func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov100_02228ce8));
        func_ov100_02226bcc(func_ov100_02226024(arg0 + 0x260, 3), sp18, sp10);
        func_02002a58(sp10);
        func_02002a58(sp18);
        M2C_FIELD(arg0, s32 *, 0x820) = (s32) (M2C_FIELD(arg0, s32 *, 0x820) + 1);
    }
    func_02016c74(sp90);
}
