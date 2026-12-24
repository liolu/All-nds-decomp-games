/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_02016c68();                   /* extern */
M2C_UNK func_020a6b2c();              /* extern */
M2C_UNK func_020a6bcc();                   /* extern */
M2C_UNK func_020a7514();              /* extern */
M2C_UNK func_020abc28();              /* extern */
M2C_UNK func_020abd84();               /* extern */
M2C_UNK func_020abffc();          /* extern */
M2C_UNK func_020ac094();                    /* extern */
M2C_UNK func_020ac2f0();                    /* extern */
M2C_UNK func_020ac300();                    /* extern */
M2C_UNK func_020ac40c();                    /* extern */
M2C_UNK func_020ad0b8();               /* extern */
M2C_UNK func_020ad208();                    /* extern */
M2C_UNK func_020ad218();                    /* extern */
M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_020af480();          /* extern */
M2C_UNK func_020bceb8(); /* extern */
s32 func_ov085_02222950();                       /* extern */
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_ov085_0222a000;

void func_ov085_02222890(s32 arg0) {
    s32 sp8[2];
    s32 sp0[2];

    func_020af454();
    func_020bceb8(sp8, &data_021ebfe9, 0x13, 0);
    func_020abc28(arg0 + 0x1C, sp8);
    func_02016c68(sp8);
    func_020ad0b8(arg0 + 0x1C, 0x1B, 0x1B);
    func_020abd84(arg0 + 0x1C, arg0 + 0x24, 1);
    func_020a6b2c(sp0, arg0 + 0x44);
    func_020a7514(arg0 + 0x1C, sp0);
    func_020a6bcc(sp0);
    func_020ac40c(arg0 + 0x1C, 0);
    func_020abffc(arg0 + 0x1C, 0x11, 1, 1);
    func_020ac094(arg0 + 0x1C, 6);
    func_020ac300(arg0 + 0x1C, 0);
    func_020ac2f0(arg0 + 0x1C, func_ov085_02222950(1));
    func_020ad218(arg0 + 0x1C, 1);
    func_020ad208(arg0 + 0x1C, 0x64);
    func_020af480(arg0, *(PAIR8 *) (&data_ov085_0222a000));
}
