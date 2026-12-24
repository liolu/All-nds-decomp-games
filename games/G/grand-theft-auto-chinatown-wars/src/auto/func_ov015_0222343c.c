/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a6b2c();           /* extern */
M2C_UNK func_020a6bcc();                   /* extern */
M2C_UNK func_020a7e60(); /* extern */
M2C_UNK func_020aa758();           /* extern */
M2C_UNK func_020aa800();                   /* extern */
M2C_UNK func_020aa8d0();           /* extern */
M2C_UNK func_020ace08();        /* extern */
M2C_UNK func_ov015_02222694();           /* extern */
M2C_UNK func_ov015_02223350();                /* extern */
M2C_UNK func_ov015_022234c4();             /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov015_02226920;

void func_ov015_0222343c(void *arg0) {
    s32 sp20[3];
    s32 sp14[3];
    s32 spC[2];
    s32 sp4[2];

    func_ov015_02222694(arg0, 0);
    func_020a6b2c(spC, arg0 + 0x1C);
    func_020a7e60(sp20, &data_021ec7a8, spC, 4, 1);
    func_020aa8d0(arg0 + 0x2C, sp20);
    func_020aa800(sp20);
    func_020a6bcc(spC);
    func_020aa758(sp14, arg0 + 0x2C);
    func_ov015_022234c4(sp14);
    func_020aa800(sp14);
    M2C_FIELD(arg0, s32 *, 0x38) = 0xB;
    func_01fff558(sp4, arg0, *(PAIR8 *) (&data_ov015_02226920));
    func_020ace08(&data_021ec67c, sp4);
    func_02002a58(sp4);
    func_ov015_02223350(arg0);
}
