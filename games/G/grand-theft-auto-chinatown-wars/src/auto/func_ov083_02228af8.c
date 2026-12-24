/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_02001970();              /* extern */
M2C_UNK func_02016c68();                   /* extern */
M2C_UNK func_020a6b2c();           /* extern */
M2C_UNK func_020a6bcc();                   /* extern */
M2C_UNK func_020a719c();                    /* extern */
M2C_UNK func_020a723c();                 /* extern */
M2C_UNK func_020a75ac();                 /* extern */
M2C_UNK func_020a7e60(); /* extern */
M2C_UNK func_020a7f1c(); /* extern */
M2C_UNK func_020aa758();           /* extern */
M2C_UNK func_020aa800();                   /* extern */
M2C_UNK func_020aa8d0();           /* extern */
M2C_UNK func_020abc28();              /* extern */
M2C_UNK func_020abd84();               /* extern */
M2C_UNK func_020abdb8();                 /* extern */
M2C_UNK func_020abffc();       /* extern */
M2C_UNK func_020ac2f0();                 /* extern */
M2C_UNK func_020ac300();                 /* extern */
M2C_UNK func_020ac40c();                 /* extern */
M2C_UNK func_020acb28();                 /* extern */
M2C_UNK func_020ad15c();            /* extern */
M2C_UNK func_020ad208();                 /* extern */
M2C_UNK func_020ad218();                 /* extern */
M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_020af480();       /* extern */
M2C_UNK func_020bceb8(); /* extern */
s32 func_ov083_022239a8();                       /* extern */
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov083_0222d968;

void func_ov083_02228af8(void *arg0) {
    s32 sp28[3];
    s32 sp1C[3];
    s32 sp14[2];
    s32 spC[2];
    s32 sp8[1];
    s32 temp_r0;

    func_020af454();
    func_020bceb8(sp14, &data_021ebfe9, 0x13, 0);
    func_020abc28(arg0 + 0x1C, sp14);
    func_02016c68(sp14);
    func_020a719c(arg0 + 0x1C, 0);
    func_020abd84(arg0 + 0x1C, arg0 + 0x24, 1);
    func_020abdb8(arg0 + 0x1C, M2C_FIELD(arg0, s32 *, 0x30));
    func_020acb28(arg0 + 0x1C, 1);
    func_020ac40c(arg0 + 0x1C, 0);
    func_020ad15c(arg0 + 0x1C, 0, 0xB);
    func_020a723c(arg0 + 0x1C, 1);
    func_020a75ac(arg0 + 0x1C, 0);
    temp_r0 = M2C_FIELD(arg0, s32 *, 0x40);
    switch (temp_r0) {                              /* irregular */
        case 0:
            func_020abffc(arg0 + 0x1C, 5, -1, 0);
            func_020ac2f0(arg0 + 0x1C, func_ov083_022239a8(0x3C));
            func_020ad218(arg0 + 0x1C, 0x14);
            func_020ad208(arg0 + 0x1C, 0x32);
            break;
        case 1:
            func_020abffc(arg0 + 0x1C, 5, -1, 0);
            func_020ac2f0(arg0 + 0x1C, func_ov083_022239a8(0x28));
            func_020ad218(arg0 + 0x1C, 0x14);
            func_020ad208(arg0 + 0x1C, 0x32);
            break;
    }
    func_020ac300(arg0 + 0x1C, 1);
    func_020a6b2c(spC, arg0 + 0x1C);
    func_020a7e60(sp28, &data_021ec7a8, spC, 4, 1);
    func_020aa8d0(arg0 + 0x34, sp28);
    func_020aa800(sp28);
    func_020a6bcc(spC);
    func_020aa758(sp1C, arg0 + 0x34);
    func_02001970(sp8, 0x800);
    func_020a7f1c(&data_021ec7a8, sp1C, 6, 2, sp8, 0);
    func_020aa800(sp1C);
    func_020af480(arg0, *(PAIR8 *) (&data_ov083_0222d968));
}
