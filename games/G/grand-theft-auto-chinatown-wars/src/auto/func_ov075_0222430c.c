/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02001970();              /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a1694(); /* extern */
M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020a6b2c();        /* extern */
M2C_UNK func_020a6bcc();                   /* extern */
M2C_UNK func_020a7770();   /* extern */
M2C_UNK func_020a8364(); /* extern */
s32 func_020aa5f0();    /* extern */
M2C_UNK func_020ace18();        /* extern */
M2C_UNK func_020adca0();        /* extern */
M2C_UNK func_020adcb0();        /* extern */
M2C_UNK func_020af480();       /* extern */
s32 func_ov075_02223238();                       /* extern */
M2C_UNK func_ov075_02223298();                   /* extern */
M2C_UNK func_ov075_0222426c();                /* extern */
M2C_UNK func_ov075_02224478();     /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov075_02225cd8;
extern M2C_UNK data_ov075_022262b8;
extern M2C_UNK data_ov075_022262c0;
extern M2C_UNK data_ov075_022262c8;
extern M2C_UNK data_ov075_022262d0;
extern M2C_UNK data_ov075_022262d8;
extern M2C_UNK data_ov075_022262e0;
extern M2C_UNK data_ov075_022262e8;

void func_ov075_0222430c(void *arg0) {
    s32 sp50[3];
    s32 sp48[2];
    s32 sp44[1];
    s32 sp3C[2];
    s32 sp38[1];
    s32 sp30[2];
    s32 sp28[2];
    s32 sp20[2];
    s32 sp18[2];
    s32 sp10[2];
    s32 temp_r5;

    func_ov075_02223298(arg0 + 0x6C);
    if (func_ov075_02223238(arg0 + 0x6C) == 0) {
        return;
    }
    func_01fff558(sp48, arg0, *(PAIR8 *) (&data_ov075_022262e8));
    func_ov075_02224478(arg0 + 0x6C, sp48);
    func_02002a58(sp48);
    func_020a3818(sp50, &data_ov075_02225cd8);
    func_02001970(sp44, 0x28000);
    func_020a1694(arg0 + 0x64, sp50, sp44);
    func_020a6b2c(sp3C, &data_021ec67c);
    func_02001970(sp38, 0x1000);
    temp_r5 = func_020aa5f0(arg0 + 0x64, sp3C, sp38);
    func_020a6bcc(sp3C);
    if (temp_r5 != 0) {
        func_020af480(arg0, *(PAIR8 *) (&data_ov075_022262e0));
        return;
    }
    func_01fff558(sp30, arg0, *(PAIR8 *) (&data_ov075_022262d8));
    func_020a7770(arg0 + 0x88, arg0 + 0x64, sp30);
    func_02002a58(sp30);
    func_01fff558(sp28, arg0, *(PAIR8 *) (&data_ov075_022262d0));
    func_020ace18(&data_021ec67c, sp28);
    func_02002a58(sp28);
    if (M2C_FIELD(arg0, u8 *, 0x59) != 0) {
        func_ov075_0222426c(arg0);
        func_020a8364(&data_021ec7a8, 0x4D1, 0, 0xD2, 1, 1, 1, 1);
    } else {
        func_01fff558(sp20, arg0, *(PAIR8 *) (&data_ov075_022262c8));
        func_020adca0(&data_021ec67c, sp20);
        func_02002a58(sp20);
        func_01fff558(sp18, arg0, *(PAIR8 *) (&data_ov075_022262c0));
        func_020adcb0(&data_021ec67c, sp18);
        func_02002a58(sp18);
    }
    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov075_022262b8));
    func_020ace18(&data_021ec67c, sp10);
    func_02002a58(sp10);
}
