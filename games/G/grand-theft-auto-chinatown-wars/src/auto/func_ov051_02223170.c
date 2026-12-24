/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a2e2c();                    /* extern */
M2C_UNK func_020a3a94(); /* extern */
M2C_UNK func_020af480();       /* extern */
s32 func_020af6c4();          /* extern */
M2C_UNK func_020af7a4(); /* extern */
extern M2C_UNK data_ov051_0222e598;
extern M2C_UNK data_ov051_0222e5a0;
extern M2C_UNK data_ov051_0222e5a8;
extern M2C_UNK data_ov051_0222e5b0;
extern M2C_UNK data_ov051_0222e5b8;
extern M2C_UNK data_ov051_0222e5c0;
extern M2C_UNK data_ov051_0222e5c8;
extern M2C_UNK data_ov051_0222e5d0;
extern M2C_UNK data_ov051_0222e5d8;
extern M2C_UNK data_ov051_0222e5e0;
extern M2C_UNK data_ov051_0222e5e8;
extern M2C_UNK data_ov051_0222e5f0;
extern M2C_UNK data_ov051_0222e5f8;
extern M2C_UNK data_ov051_0222e600;
extern M2C_UNK data_ov051_0222e608;
extern M2C_UNK data_ov051_0222e610;
extern M2C_UNK data_ov051_0222e618;
extern M2C_UNK data_ov051_0222e620;
extern M2C_UNK data_ov051_0222e628;
extern M2C_UNK data_ov051_0222e630;
extern M2C_UNK data_ov051_0222e638;
extern M2C_UNK data_ov051_0222e640;
extern M2C_UNK data_ov051_0222e940;

void func_ov051_02223170(void *arg0) {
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

    func_020a2e2c(1, 0);
    M2C_FIELD(arg0, s32 *, 0x54) = func_020af6c4(arg0, &data_ov051_0222e940, 0);
    func_020a3a94(spA0, arg0, *(PAIR8 *) (&data_ov051_0222e640));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x54), 0, spA0);
    func_02002a58(spA0);
    func_020a3a94(sp98, arg0, *(PAIR8 *) (&data_ov051_0222e638));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x54), 1, sp98);
    func_02002a58(sp98);
    func_020a3a94(sp90, arg0, *(PAIR8 *) (&data_ov051_0222e630));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x54), 2, sp90);
    func_02002a58(sp90);
    func_020a3a94(sp88, arg0, *(PAIR8 *) (&data_ov051_0222e628));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x54), 3, sp88);
    func_02002a58(sp88);
    func_020a3a94(sp80, arg0, *(PAIR8 *) (&data_ov051_0222e620));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x54), 4, sp80);
    func_02002a58(sp80);
    func_020a3a94(sp78, arg0, *(PAIR8 *) (&data_ov051_0222e618));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x54), 5, sp78);
    func_02002a58(sp78);
    func_020a3a94(sp70, arg0, *(PAIR8 *) (&data_ov051_0222e610));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x54), 6, sp70);
    func_02002a58(sp70);
    func_020a3a94(sp68, arg0, *(PAIR8 *) (&data_ov051_0222e608));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x54), 7, sp68);
    func_02002a58(sp68);
    func_020a3a94(sp60, arg0, *(PAIR8 *) (&data_ov051_0222e600));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x54), 8, sp60);
    func_02002a58(sp60);
    func_020a3a94(sp58, arg0, *(PAIR8 *) (&data_ov051_0222e5f8));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x54), 9, sp58);
    func_02002a58(sp58);
    func_020a3a94(sp50, arg0, *(PAIR8 *) (&data_ov051_0222e5f0));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x54), 0xA, sp50);
    func_02002a58(sp50);
    func_020a3a94(sp48, arg0, *(PAIR8 *) (&data_ov051_0222e5e8));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x54), 0xB, sp48);
    func_02002a58(sp48);
    func_020a3a94(sp40, arg0, *(PAIR8 *) (&data_ov051_0222e5e0));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x54), 0xC, sp40);
    func_02002a58(sp40);
    func_020a3a94(sp38, arg0, *(PAIR8 *) (&data_ov051_0222e5d8));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x54), 0xD, sp38);
    func_02002a58(sp38);
    func_020a3a94(sp30, arg0, *(PAIR8 *) (&data_ov051_0222e5d0));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x54), 0xE, sp30);
    func_02002a58(sp30);
    func_020a3a94(sp28, arg0, *(PAIR8 *) (&data_ov051_0222e5c8));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x54), 0x10, sp28);
    func_02002a58(sp28);
    func_020a3a94(sp20, arg0, *(PAIR8 *) (&data_ov051_0222e5c0));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x54), 0x11, sp20);
    func_02002a58(sp20);
    func_020a3a94(sp18, arg0, *(PAIR8 *) (&data_ov051_0222e5b8));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x54), 0x12, sp18);
    func_02002a58(sp18);
    func_020a3a94(sp10, arg0, *(PAIR8 *) (&data_ov051_0222e5b0));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x54), 0x1B, sp10);
    func_02002a58(sp10);
    func_020a3a94(sp8, arg0, *(PAIR8 *) (&data_ov051_0222e5a8));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x54), 0x1C, sp8);
    func_02002a58(sp8);
    func_020a3a94(sp0, arg0, *(PAIR8 *) (&data_ov051_0222e5a0));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x54), 0x1D, sp0);
    func_02002a58(sp0);
    func_020af480(arg0, *(PAIR8 *) (&data_ov051_0222e598));
}
