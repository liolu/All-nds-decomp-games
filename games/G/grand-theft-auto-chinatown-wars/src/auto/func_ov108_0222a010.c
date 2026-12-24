/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_02016c68();                   /* extern */
M2C_UNK func_020a6cf8();        /* extern */
M2C_UNK func_020a719c();                    /* extern */
M2C_UNK func_020abc28();              /* extern */
M2C_UNK func_020abd84();         /* extern */
M2C_UNK func_020abffc();          /* extern */
M2C_UNK func_020ac2f0();                    /* extern */
M2C_UNK func_020ac300();                    /* extern */
M2C_UNK func_020ac40c();                    /* extern */
M2C_UNK func_020acdbc();                    /* extern */
M2C_UNK func_020ad15c();               /* extern */
M2C_UNK func_020af480();          /* extern */
M2C_UNK func_020bcdb4(); /* extern */
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov108_0222dc48;

void func_ov108_0222a010(s32 arg0) {
    s32 spC[3];
    s32 sp4[2];

    func_020bcdb4(sp4, &data_021ebfe9, 6, 0xA, 0);
    func_020abc28(arg0 + 0x1C, sp4);
    func_02016c68(sp4);
    func_020a6cf8(spC, &data_021ec67c);
    func_020abd84(arg0 + 0x1C, spC, 1);
    func_020a719c(arg0 + 0x1C, 0);
    func_020abffc(arg0 + 0x1C, 5, -1, 0);
    func_020abffc(arg0 + 0x1C, 0x14, -1, 0);
    func_020ac300(arg0 + 0x1C, 0);
    func_020ac2f0(arg0 + 0x1C, 0x1E);
    func_020ad15c(arg0 + 0x1C, 0, 0xB);
    func_020ac40c(arg0 + 0x1C, 0);
    func_020acdbc(arg0 + 0x1C, 0);
    func_020af480(arg0, *(PAIR8 *) (&data_ov108_0222dc48));
}
