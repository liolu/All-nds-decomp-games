/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02001970();              /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016c68();                   /* extern */
M2C_UNK func_020a719c();                 /* extern */
M2C_UNK func_020a7674(); /* extern */
M2C_UNK func_020abc28();           /* extern */
M2C_UNK func_020abd84();         /* extern */
M2C_UNK func_020abdb8();                 /* extern */
M2C_UNK func_020abffc();       /* extern */
M2C_UNK func_020ac2f0();                 /* extern */
M2C_UNK func_020ac300();                 /* extern */
M2C_UNK func_020ac40c();                 /* extern */
M2C_UNK func_020ad15c();            /* extern */
M2C_UNK func_020ad208();                 /* extern */
M2C_UNK func_020ad218();                 /* extern */
M2C_UNK func_020ad3b4();       /* extern */
M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_020bceb8(); /* extern */
s32 func_ov089_02222a8c();                       /* extern */
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov089_0222a100;

void func_ov089_022229a0(void *arg0) {
    s32 spC[2];
    s32 sp8[1];
    s32 sp0[2];

    func_020af454();
    M2C_FIELD(arg0, s32 *, 0x34) = 1;
    func_020bceb8(spC, &data_021ebfe9, 0xF, 0);
    func_020abc28(arg0 + 0x1C, spC);
    func_02016c68(spC);
    func_020abd84(arg0 + 0x1C, arg0 + 0x24, 1);
    func_020abdb8(arg0 + 0x1C, M2C_FIELD(arg0, s32 *, 0x30));
    func_020a719c(arg0 + 0x1C, 0);
    func_020ac40c(arg0 + 0x1C, 0);
    func_020ad15c(arg0 + 0x1C, 0, 0xB);
    func_020abffc(arg0 + 0x1C, 5, 0x44, 0);
    func_020ac2f0(arg0 + 0x1C, func_ov089_02222a8c(0x19));
    func_020ad218(arg0 + 0x1C, 0x3C);
    func_020ad208(arg0 + 0x1C, 0x32);
    func_020ac300(arg0 + 0x1C, 1);
    func_020ad3b4(arg0 + 0x1C, 0xFF, 0x40100000, 0);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov089_0222a100));
    func_02001970(sp8, 0xF000);
    func_020a7674(&data_021ec67c, arg0 + 0x24, sp8, sp0);
    func_02002a58(sp0);
}
