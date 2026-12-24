/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016c68();                   /* extern */
M2C_UNK func_02016c74();                   /* extern */
M2C_UNK func_020a1664();                    /* extern */
M2C_UNK func_020a2a28();                   /* extern */
M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020abc14();              /* extern */
M2C_UNK func_ov048_022242b8(); /* extern */
M2C_UNK func_ov048_02225f38();         /* extern */
M2C_UNK func_ov048_02225f44();         /* extern */
M2C_UNK func_ov048_02225f50(); /* extern */
extern M2C_UNK data_ov048_0222759c;
extern M2C_UNK data_ov048_022275f0;
extern M2C_UNK data_ov048_022275fc;
extern M2C_UNK data_ov048_022279f8;
extern M2C_UNK data_ov048_02227a00;

void func_ov048_02225e50(s32 arg0) {
    s32 sp44[3];
    s32 sp38[3];
    s32 sp2C[3];
    s32 sp24[2];
    s32 sp1C[2];
    s32 sp14[2];
    s32 spC[2];

    func_020a3818(sp38, &data_ov048_022275fc);
    func_020a3818(sp44, &data_ov048_022275f0);
    func_ov048_022242b8(arg0 + 0x354, sp44, sp38);
    func_020a1664(arg0 + 0x354, 1);
    func_ov048_02225f38(arg0 + 0x118, 0, 0x4CC);
    func_ov048_02225f38(arg0 + 0x118, 2, 0x4CA);
    func_ov048_02225f44(arg0 + 0x118, 0, 0x4D3);
    func_020abc14(sp24, arg0 + 0x30C);
    func_01fff558(sp1C, arg0, *(PAIR8 *) (&data_ov048_02227a00));
    func_01fff558(sp14, arg0, *(PAIR8 *) (&data_ov048_022279f8));
    func_020a2a28(spC);
    func_020a3818(sp2C, &data_ov048_0222759c);
    func_ov048_02225f50(arg0 + 0x118, sp24, sp2C, sp1C, sp14, spC, -1);
    func_02016c74(spC);
    func_02002a58(sp14);
    func_02002a58(sp1C);
    func_02016c68(sp24);
}
