/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02001970();              /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a14b8();                   /* extern */
M2C_UNK func_020a17c8();                   /* extern */
M2C_UNK func_020a2eb0();         /* extern */
M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020a6b2c();        /* extern */
M2C_UNK func_020a6bcc();                   /* extern */
s32 func_020aa5f0(); /* extern */
M2C_UNK func_020be378();    /* extern */
M2C_UNK func_ov106_022221c0(); /* extern */
M2C_UNK func_ov106_02223414();              /* extern */
s32 func_ov106_022239a8();                       /* extern */
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov106_02225ce0;
extern M2C_UNK data_ov106_02225cec;
extern M2C_UNK data_ov106_02225cf8;
extern M2C_UNK data_ov106_02225db8;
extern M2C_UNK data_ov106_022264c0;

void func_ov106_02223894(s32 arg0) {
    s32 sp50[3];
    s32 sp44[3];
    s32 sp38[3];
    s32 sp2C[3];
    s32 sp24[2];
    s32 sp1C[2];
    s32 sp14[2];
    s32 sp10[1];
    s32 sp8[2];
    s32 sp0[2];
    s32 var_r4;
    s32 var_r7;
    s32 var_r6;

    func_020a14b8(sp24);
    func_020a14b8(sp1C);
    func_020a3818(sp44, &data_ov106_02225db8);
    func_020a3818(sp50, &data_ov106_02225ce0);
    func_ov106_022221c0(sp24, sp50, sp44);
    func_020a3818(sp2C, &data_ov106_02225cec);
    func_020a3818(sp38, &data_ov106_02225cf8);
    func_ov106_022221c0(sp1C, sp38, sp2C);
    func_020a6b2c(sp14, &data_021ec67c);
    var_r7 = 1;
    var_r4 = 0;
    var_r6 = 1;
    func_02001970(sp10, 0x1000);
    if (func_020aa5f0(sp24, sp14, sp10) == 0) {
        func_020a6b2c(sp8, &data_021ec67c);
        var_r4 = 1;
        func_02001970(sp10, 0x1000);
        if (func_020aa5f0(sp1C, sp8, sp10) == 0) {
            var_r6 = 0;
        }
    }
    if ((var_r6 == 0) && (func_ov106_022239a8(arg0) == 0)) {
        var_r7 = 0;
    }
    if (var_r4 != 0) {
        func_020a6bcc(sp8);
    }
    func_020a6bcc(sp14);
    if (var_r7 != 0) {
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov106_022264c0));
        func_020a2eb0(sp0, 0xF, 1);
        func_02002a58(sp0);
    } else {
        func_ov106_02223414(arg0, 1);
        func_020be378(&data_021ebfe9, 0, 3, 0x4C8);
    }
    func_020a17c8(sp1C);
    func_020a17c8(sp24);
}
