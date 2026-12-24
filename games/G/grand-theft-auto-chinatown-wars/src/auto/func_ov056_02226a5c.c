/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_02001c54();                         /* extern */
M2C_UNK func_02016c68();                   /* extern */
M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020a6b2c();           /* extern */
M2C_UNK func_020a6bcc();                   /* extern */
M2C_UNK func_020a7e60(); /* extern */
M2C_UNK func_020aa800();                   /* extern */
M2C_UNK func_020aa8d0();           /* extern */
M2C_UNK func_020abc28();           /* extern */
M2C_UNK func_020abd84();         /* extern */
M2C_UNK func_020abdb8();                 /* extern */
M2C_UNK func_020abf54();                 /* extern */
M2C_UNK func_020abffc();       /* extern */
M2C_UNK func_020ac2f0();                 /* extern */
M2C_UNK func_020ac40c();                 /* extern */
M2C_UNK func_020ad208();                 /* extern */
M2C_UNK func_020ad218();                 /* extern */
M2C_UNK func_020af480();       /* extern */
s32 func_020b7774();                        /* extern */
M2C_UNK func_020bceb8(); /* extern */
M2C_UNK func_ov056_02226b70(); /* extern */
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov056_0222b170;
extern M2C_UNK data_ov056_0222b17c;
extern M2C_UNK data_ov056_0222b9b8;

void func_ov056_02226a5c(void *arg0, s32 arg1, s32 arg2) {
    s32 sp2C[3];
    s32 sp20[3];
    s32 sp14[3];
    s32 spC[2];
    s32 sp4[2];

    func_02001c54(arg0 + 0x40);
    M2C_FIELD(arg0, s32 *, 0x28) = arg2;
    func_020bceb8(spC, &data_021ebfe9, 8, 0);
    func_020abc28(arg0 + 0x38, spC);
    func_02016c68(spC);
    func_020abd84(arg0 + 0x38, arg0 + 0x40, 1);
    func_020abdb8(arg0 + 0x38, M2C_FIELD(arg0, s32 *, 0x28));
    func_020ac2f0(arg0 + 0x38, 0xE39);
    func_020ad218(arg0 + 0x38, 0x1E);
    func_020ad208(arg0 + 0x38, 0x14);
    func_020ac40c(arg0 + 0x38, 0);
    func_020abf54(arg0 + 0x38, 0x8C);
    func_020a6b2c(sp4, arg0 + 0x38);
    func_020a7e60(sp2C, &data_021ec7a8, sp4, 4, 1);
    func_020aa8d0(arg0 + 0x2C, sp2C);
    func_020aa800(sp2C);
    func_020a6bcc(sp4);
    func_020a3818(sp14, &data_ov056_0222b17c);
    func_020a3818(sp20, &data_ov056_0222b170);
    func_ov056_02226b70(arg0 + 0x1C, sp20, sp14);
    if (func_020b7774(0, 2) == 0) {
        func_020abffc(arg0 + 0x38, 5, -1, 0);
    } else {
        func_020abffc(arg0 + 0x38, 8, -1, 0);
    }
    func_020af480(arg0, *(PAIR8 *) (&data_ov056_0222b9b8));
}
