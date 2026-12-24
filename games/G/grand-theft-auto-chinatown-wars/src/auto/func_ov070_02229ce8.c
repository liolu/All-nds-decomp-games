/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_02001970();              /* extern */
M2C_UNK func_02016c74();                   /* extern */
M2C_UNK func_020a14b8();                   /* extern */
M2C_UNK func_020a1664();              /* extern */
M2C_UNK func_020a1674();              /* extern */
M2C_UNK func_020a1684();              /* extern */
M2C_UNK func_020a1694(); /* extern */
M2C_UNK func_020a17c8();                   /* extern */
M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020a6cf8();        /* extern */
M2C_UNK func_020a723c();              /* extern */
M2C_UNK func_020ab69c();                   /* extern */
M2C_UNK func_020ad640();              /* extern */
M2C_UNK func_020ada7c();         /* extern */
M2C_UNK func_020af480();       /* extern */
M2C_UNK func_020b01b8();                   /* extern */
M2C_UNK func_020b7b9c();              /* extern */
M2C_UNK func_ov070_02227fec();     /* extern */
M2C_UNK func_ov070_022293f0();     /* extern */
M2C_UNK func_ov070_02229640();      /* extern */
M2C_UNK func_ov070_022296ac();           /* extern */
M2C_UNK func_ov070_022296d4();           /* extern */
M2C_UNK func_ov070_0222972c(); /* extern */
M2C_UNK func_ov070_02229824(); /* extern */
M2C_UNK func_ov070_02229e48();                /* extern */
extern M2C_UNK data_021ebfe3;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov070_0222eae0;
extern M2C_UNK data_ov070_0222f270;

void func_ov070_02229ce8(void *arg0) {
    s32 sp58[3];
    s32 sp4C[3];
    s32 sp44[2];
    s32 sp3C[2];
    s32 sp38[1];
    s32 sp30[2];
    s32 sp28[2];
    s32 sp20[2];
    s32 sp18[2];
    s32 sp14[1];

    func_020a14b8(sp44);
    M2C_FIELD(arg0, s32 *, 0xE0) = 5;
    func_020ab69c(&data_021ebfe3);
    func_020ada7c(&data_021ec67c, 1, 1);
    func_ov070_022293f0(sp3C, arg0 + 0x1174);
    func_020a6cf8(sp58, sp3C);
    func_02001970(sp38, 0x78000);
    func_020a1694(sp44, sp58, sp38);
    func_02016c74(sp3C);
    func_020a1674(sp44, 0);
    func_020a1664(sp44, 0);
    func_020a1684(sp44, 0);
    func_ov070_022293f0(sp30, arg0 + 0x1174);
    func_020b7b9c(sp30, 0);
    func_02016c74(sp30);
    func_ov070_022293f0(sp28, arg0 + 0x1174);
    func_020ad640(sp28, 0x1F);
    func_02016c74(sp28);
    func_ov070_022293f0(sp20, arg0 + 0x1174);
    func_020a723c(sp20, 0);
    func_02016c74(sp20);
    func_ov070_02229e48(arg0 + 0x11C8);
    M2C_FIELD(arg0, s8 *, 0xE8) = 1;
    func_ov070_02229640(arg0 + 0x179C, 0x32, 0x46);
    func_ov070_022296ac(arg0 + 0x179C, 1);
    func_ov070_022296d4(arg0 + 0x179C, 5);
    func_ov070_02227fec(sp18, arg0 + 0xD0);
    func_ov070_0222972c(arg0 + 0x179C, 0x12C, sp18, 4, 2, 3, 1, 0xB4, 0);
    func_020b01b8(sp18);
    func_020a3818(sp4C, &data_ov070_0222eae0);
    func_02001970(sp14, 0x50000);
    func_ov070_02229824(arg0 + 0x179C, sp4C, sp14);
    func_020af480(arg0, *(PAIR8 *) (&data_ov070_0222f270));
    func_020a17c8(sp44);
}
