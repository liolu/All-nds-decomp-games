/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02001970();              /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016c68();                   /* extern */
M2C_UNK func_02016c74();                   /* extern */
M2C_UNK func_020a2a28();                   /* extern */
M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020a7674(); /* extern */
M2C_UNK func_020abc14();              /* extern */
M2C_UNK func_ov047_022248f4();         /* extern */
M2C_UNK func_ov047_02224900();         /* extern */
M2C_UNK func_ov047_0222490c(); /* extern */
M2C_UNK func_ov047_02224fa8();              /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov047_02225e50;
extern M2C_UNK data_ov047_02225fc0;
extern M2C_UNK data_ov047_02225fc8;
extern M2C_UNK data_ov047_02225fd0;

void func_ov047_02224808(s32 arg0) {
    s32 sp44[3];
    s32 sp38[3];
    s32 sp30[2];
    s32 sp28[2];
    s32 sp20[2];
    s32 sp18[2];
    s32 sp14[1];
    s32 spC[2];

    func_ov047_022248f4(arg0 + 0xC0, 0, 0x4C4);
    func_ov047_022248f4(arg0 + 0xC0, 2, 0x4C5);
    func_ov047_02224900(arg0 + 0xC0, 0, 0x4C2);
    func_020abc14(sp30, arg0 + 0x244);
    func_01fff558(sp28, arg0, *(PAIR8 *) (&data_ov047_02225fd0));
    func_01fff558(sp20, arg0, *(PAIR8 *) (&data_ov047_02225fc8));
    func_020a2a28(sp18);
    func_020a3818(sp44, &data_ov047_02225e50);
    func_ov047_0222490c(arg0 + 0xC0, sp30, sp44, sp28, sp20, sp18, -1);
    func_02016c74(sp18);
    func_02002a58(sp20);
    func_02002a58(sp28);
    func_02016c68(sp30);
    func_ov047_02224fa8(arg0 + 0xC0, 7);
    func_01fff558(spC, arg0, *(PAIR8 *) (&data_ov047_02225fc0));
    func_020a3818(sp38, &data_ov047_02225e50);
    func_02001970(sp14, 0x4B000);
    func_020a7674(&data_021ec67c, sp38, sp14, spC);
    func_02002a58(spC);
}
