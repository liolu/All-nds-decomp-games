/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002008();              /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016c68();                   /* extern */
s32 func_020a2488();                       /* extern */
M2C_UNK func_020a25d0();        /* extern */
M2C_UNK func_020a2660();                   /* extern */
M2C_UNK func_020a2a74();                   /* extern */
M2C_UNK func_020a71f4();                 /* extern */
M2C_UNK func_020a854c(); /* extern */
M2C_UNK func_020abc14();           /* extern */
M2C_UNK func_020ac2c0();           /* extern */
M2C_UNK func_020ace08();        /* extern */
M2C_UNK func_020ace18();        /* extern */
M2C_UNK func_020ad598();                 /* extern */
M2C_UNK func_020b400c();        /* extern */
M2C_UNK func_ov042_02221874(); /* extern */
M2C_UNK func_ov042_02221984(); /* extern */
M2C_UNK func_ov042_02222a70();     /* extern */
M2C_UNK func_ov042_0222302c();     /* extern */
M2C_UNK func_ov042_02223a58();                /* extern */
M2C_UNK func_ov042_022243ec();     /* extern */
M2C_UNK func_ov042_0222471c();           /* extern */
M2C_UNK func_ov042_02224738();           /* extern */
M2C_UNK func_ov042_02224754();     /* extern */
M2C_UNK func_ov042_0222498c();           /* extern */
M2C_UNK func_ov042_02224b6c();           /* extern */
M2C_UNK func_ov042_02224ba8();                /* extern */
M2C_UNK func_ov042_02224bdc();           /* extern */
M2C_UNK func_ov042_02224bf8();        /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov000_02217fe0;
extern M2C_UNK data_ov042_02225d50;
extern M2C_UNK data_ov042_02225d58;
extern M2C_UNK data_ov042_02225d60;

void func_ov042_022249a8(void *arg0) {
    s32 sp4C[1];
    s32 sp44[2];
    s32 sp3C[2];
    s32 sp38[1];
    s32 sp30[2];
    s32 sp28[2];
    s32 sp20[2];
    s32 sp18[2];
    s32 sp10[2];
    s32 sp8[2];

    func_020a854c(&data_021ec7a8, 0x4C7, 0, 0xD2, 0, 1);
    M2C_FIELD(arg0, s32 *, 0x7A8) = 0;
    M2C_FIELD(arg0, s32 *, 0x798) = 0x4C8;
    M2C_FIELD(arg0, s32 *, 0x79C) = 0x4D5;
    M2C_FIELD(arg0, s32 *, 0x7A0) = 0x4DE;
    M2C_FIELD(arg0, s32 *, 0x7A4) = 0x4E1;
    func_020abc14(sp44, arg0 + 0x790);
    func_ov042_022243ec(arg0 + 0xE0, sp44);
    func_02016c68(sp44);
    func_020b400c(sp3C, &data_021ec67c);
    func_ov042_02224754(arg0 + 0xE0, sp3C);
    func_020a2660(sp3C);
    func_ov042_02221874(arg0 + 0xE0, 1, 0, 1);
    func_ov042_02224b6c(arg0 + 0xE0, 1);
    func_02002008(sp38, 1);
    func_ov042_02221984(arg0 + 0xE0, 5, 0, sp38);
    func_ov042_02224ba8(arg0 + 0xE0);
    func_ov042_0222471c(arg0 + 0xE0, 0);
    func_ov042_0222498c(arg0 + 0xE0, 0);
    func_ov042_02224738(arg0 + 0xE0, 0);
    func_ov042_02224bdc(arg0 + 0xE0, 1);
    func_01fff558(sp30, arg0, *(PAIR8 *) (&data_ov042_02225d60));
    func_ov042_0222302c(arg0 + 0xE0, sp30);
    func_02002a58(sp30);
    func_ov042_02222a70(sp28, arg0 + 0xE0);
    func_01fff558(sp20, arg0, *(PAIR8 *) (&data_ov042_02225d58));
    func_020ace18(sp28, sp20);
    func_02002a58(sp20);
    func_02016c68(sp28);
    func_ov042_02222a70(sp18, arg0 + 0xE0);
    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov042_02225d50));
    func_020ace08(sp18, sp10);
    func_02002a58(sp10);
    func_02016c68(sp18);
    func_020ad598(arg0 + 0x790, 3);
    func_020a71f4(arg0 + 0x790, 1);
    func_ov042_02224bf8(&data_ov000_02217fe0, 1);
    func_020ac2c0(sp4C, arg0 + 0x790);
    if (func_020a2488(sp4C) != 0) {
        func_020b400c(sp8, arg0 + 0x790);
        func_020a25d0(sp4C, sp8);
        func_020a2660(sp8);
    }
    func_ov042_02223a58(arg0);
    func_020a2a74(sp4C);
}
