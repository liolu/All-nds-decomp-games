/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016cbc();                    /* extern */
M2C_UNK func_020170a4();                         /* extern */
M2C_UNK func_020a3a94(); /* extern */
M2C_UNK func_020abc28();                    /* extern */
s32 func_020af6c4();          /* extern */
M2C_UNK func_020af7a4(); /* extern */
M2C_UNK func_020af7b8();       /* extern */
M2C_UNK func_020b01d8();                 /* extern */
M2C_UNK func_ov044_02221dc0(); /* extern */
M2C_UNK func_ov044_02222bb4();                /* extern */
extern M2C_UNK data_ov044_02225548;
extern M2C_UNK data_ov044_02225550;
extern M2C_UNK data_ov044_02225558;
extern M2C_UNK data_ov044_02225560;
extern M2C_UNK data_ov044_02225568;
extern M2C_UNK data_ov044_02225570;
extern M2C_UNK data_ov044_02225578;
extern M2C_UNK data_ov044_02225580;
extern M2C_UNK data_ov044_02225588;
extern M2C_UNK data_ov044_02225590;
extern M2C_UNK data_ov044_02225764;
extern M2C_UNK data_ov044_0222579c;
extern M2C_UNK data_ov044_02225a84;

void func_ov044_02224194(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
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
    s32 temp_r0;

    func_020170a4(1);
    func_02016cbc(arg0 + 0x3C, arg3);
    func_020abc28(arg0 + 0x4C, arg2);
    M2C_FIELD(arg0, s32 *, 0x8C) = arg1;
    M2C_FIELD(arg0, s32 *, 0x34) = -1;
    temp_r0                      = M2C_FIELD(arg0, s32 *, 0x8C);
    switch (temp_r0) {                              /* irregular */
        case 0:
            M2C_FIELD(arg0, s32 *, 0x38) = func_020af6c4(arg0, &data_ov044_0222579c, 1);
            M2C_FIELD(arg0, s32 *, 0x34) = 0x4C0;
            break;
        case 1:
            func_020b01d8(arg0 + 0x54, arg4);
            M2C_FIELD(arg0, s32 *, 0x38) = func_020af6c4(arg0, &data_ov044_02225764, 1);
            M2C_FIELD(arg0, s32 *, 0x34) = 0x4C2;
            func_020a3a94(sp50, arg0, *(PAIR8 *) (&data_ov044_02225590));
            func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x38), 0, sp50);
            func_02002a58(sp50);
            func_020a3a94(sp48, arg0, *(PAIR8 *) (&data_ov044_02225588));
            func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x38), 1, sp48);
            func_02002a58(sp48);
            func_020a3a94(sp40, arg0, *(PAIR8 *) (&data_ov044_02225580));
            func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x38), 2, sp40);
            func_02002a58(sp40);
            func_020a3a94(sp38, arg0, *(PAIR8 *) (&data_ov044_02225578));
            func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x38), 3, sp38);
            func_02002a58(sp38);
            func_020a3a94(sp30, arg0, *(PAIR8 *) (&data_ov044_02225570));
            func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x38), 4, sp30);
            func_02002a58(sp30);
            func_020a3a94(sp28, arg0, *(PAIR8 *) (&data_ov044_02225568));
            func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x38), 5, sp28);
            func_02002a58(sp28);
            break;
    }
    func_020a3a94(sp20, arg0, *(PAIR8 *) (&data_ov044_02225560));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x38), 0x1B, sp20);
    func_02002a58(sp20);
    func_020a3a94(sp18, arg0, *(PAIR8 *) (&data_ov044_02225558));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x38), 0x1C, sp18);
    func_02002a58(sp18);
    func_020af7b8(arg0, M2C_FIELD(arg0, s32 *, 0x38), 0, 0);
    if ((s32) M2C_FIELD(arg0, s32 *, 0x8C) >= 1) {
        func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov044_02225550));
        func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov044_02225548));
        func_ov044_02221dc0(&data_ov044_02225a84, sp10, sp8, 0, 1, 0xF);
        func_02002a58(sp8);
        func_02002a58(sp10);
        return;
    }
    func_ov044_02222bb4(arg0);
}
