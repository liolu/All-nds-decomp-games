/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02001970();              /* extern */
M2C_UNK func_02002008();              /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016c68();                   /* extern */
M2C_UNK func_020a2660();                   /* extern */
s32 func_020a74d8();                       /* extern */
M2C_UNK func_020a7628(); /* extern */
M2C_UNK func_020a7698();           /* extern */
M2C_UNK func_020af480();       /* extern */
M2C_UNK func_020b400c();        /* extern */
M2C_UNK func_020b7d30();                 /* extern */
M2C_UNK func_020b83e0(); /* extern */
M2C_UNK func_ov099_0222482c();        /* extern */
M2C_UNK func_ov099_02224ce0();                /* extern */
s32 func_ov099_02224df4();                       /* extern */
extern M2C_UNK data_ov099_02228118;
extern M2C_UNK data_ov099_02228120;
extern M2C_UNK data_ov099_02228128;
extern M2C_UNK data_ov099_02228130;
extern M2C_UNK data_ov099_02228138;

void func_ov099_02224e58(void *arg0) {
    s32 sp40[2];
    s32 sp38[2];
    s32 sp30[2];
    s32 sp28[2];
    s32 sp24[1];
    s32 sp20[1];
    s32 sp18[2];
    s32 sp14[1];
    s32 spC[2];
    s32 temp_r1;
    s32 var_r5;

    temp_r1 = M2C_FIELD(arg0, s32 *, 0xC4);
    if (temp_r1 == 0) {
        func_020af480(arg0, *(PAIR8 *) (&data_ov099_02228138));
        return;
    }
    func_ov099_0222482c(sp40, temp_r1 + 0x1C);
    if (func_020a74d8(sp40) == 0) {
        var_r5 = 1;
    } else {
        var_r5 = 0;
    }
    func_02016c68(sp40);
    if (var_r5 != 0) {
        func_020af480(arg0, *(PAIR8 *) (&data_ov099_02228130));
        return;
    }
    if (func_ov099_02224df4(M2C_FIELD(arg0, s32 *, 0xC4)) == 0) {
        func_020af480(arg0, *(PAIR8 *) (&data_ov099_02228128));
        return;
    }
    func_020b7d30(arg0 + 0x94, M2C_FIELD(arg0, s32 *, 0xD4));
    func_01fff558(sp38, arg0, *(PAIR8 *) (&data_ov099_02228120));
    func_020a7698(arg0 + 0x94, sp38);
    func_02002a58(sp38);
    func_ov099_0222482c(sp30, M2C_FIELD(arg0, s32 *, 0xC4) + 0x1C);
    func_020b400c(sp28, sp30);
    func_02002008(sp20, 1);
    func_02001970(sp24, 0x14000);
    func_020b83e0(arg0 + 0x94, sp28, 1, 1, 0x21, sp24, sp20);
    func_020a2660(sp28);
    func_02016c68(sp30);
    func_ov099_0222482c(sp18, M2C_FIELD(arg0, s32 *, 0xC4) + 0x1C);
    func_01fff558(spC, arg0, *(PAIR8 *) (&data_ov099_02228118));
    func_02001970(sp14, 0xA000);
    func_020a7628(arg0 + 0x94, sp18, sp14, spC);
    func_02002a58(spC);
    func_02016c68(sp18);
    func_ov099_02224ce0(arg0);
}
