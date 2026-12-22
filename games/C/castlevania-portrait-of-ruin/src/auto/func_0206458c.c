/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_020010e4();                            /* extern */
M2C_UNK func_02001168();                            /* extern */
M2C_UNK func_020015c0();                            /* extern */
M2C_UNK func_0200180c();                            /* extern */
M2C_UNK func_02003c3c();                            /* extern */
M2C_UNK func_02003f38();                            /* extern */
M2C_UNK func_02004000();                            /* extern */
M2C_UNK func_02005d7c();                            /* extern */
M2C_UNK func_0200b8a8();                     /* extern */
M2C_UNK func_02011ecc();                            /* extern */
M2C_UNK func_02012164();                     /* extern */
M2C_UNK func_02012c74();                            /* extern */
M2C_UNK func_02012dc0();                            /* extern */
M2C_UNK func_020153b8();                            /* extern */
M2C_UNK func_02015828();                            /* extern */
M2C_UNK func_02015b88();                            /* extern */
M2C_UNK func_02015e28();                            /* extern */
M2C_UNK func_0206475c();                   /* extern */
M2C_UNK func_02096f04();                /* extern */
M2C_UNK func_02097510();                            /* extern */
M2C_UNK func_02097524();                            /* extern */
M2C_UNK func_02097538();                            /* extern */
M2C_UNK func_0209754c();                            /* extern */
M2C_UNK *func_0209a69c();                    /* extern */
M2C_UNK func_0209a728();          /* extern */
s32 func_0209d85c();                                /* extern */
M2C_UNK func_0209d870();                         /* extern */
M2C_UNK func_0209d8cc();                            /* extern */
M2C_UNK func_0209e5b4();   /* extern */
extern M2C_UNK data_020f48f0;
extern s16 data_021c2c6c;
extern s16 data_021c2c70;
extern M2C_UNK *data_021c2c7c;
extern M2C_UNK func_02064b64;

s32 func_0206458c(void) {
    s32 temp_r4;

    temp_r4 = func_0209d85c();
    func_02096f04(0x0400006C, -0x10);
    func_02011ecc();
    func_02012164(2);
    func_02097524();
    func_02097538();
    func_0209754c();
    func_02097510();
    data_021c2c70 = -0x10;
    data_021c2c6c = 0;
    data_021c2c7c = func_0209a69c(1);
    func_0209a728(1, &func_02064b64);
    func_0209d870(temp_r4);
    func_0209d8cc();
    func_0209d8cc();
    func_0206475c(&data_020f48f0);
    func_0209d85c();
    func_0209a728(1, data_021c2c7c);
    func_02097524();
    func_02097538();
    func_0209754c();
    func_02097510();
    func_0209e5b4(0, 0x06800000, 0xA4000);
    func_0209e5b4(0xC0, 0x07000000, 0x400);
    func_0209e5b4(0, 0x05000000, 0x400);
    func_020010e4();
    func_020015c0();
    func_0209d870(temp_r4);
    *(u16 *) 0x04000060 = (*(u16 *) 0x04000060 & ~0x3000) | 8;
    *(s32 *) 0x04000000 &= ~0x1F00;
    func_0200180c();
    func_02096f04(0x0400006C, 0x10);
    func_02012dc0();
    func_02012c74();
    func_02004000();
    func_02003f38();
    func_02003c3c();
    func_02015e28();
    func_02015b88();
    func_02015828();
    func_0200b8a8(0);
    func_0200b8a8(1);
    func_02005d7c();
    *(M2C_UNK *) 0x04000000 = (s32) ((*(M2C_UNK *) 0x04000000 & ~0x1F00) | 0x1700);
    *(u16 *) 0x04000008     = (*(u16 *) 0x04000008 & ~3) | 1;
    *(u16 *) 0x0400000A &= ~3;
    *(u16 *) 0x0400000C = (*(u16 *) 0x0400000C & ~3) | 2;
    func_02001168();
    func_020153b8();
    return 5;
}
