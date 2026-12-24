/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_02016c68();                   /* extern */
M2C_UNK func_02016c74();                   /* extern */
M2C_UNK func_02016cf0();              /* extern */
M2C_UNK func_020a719c();                    /* extern */
M2C_UNK func_020a71f4();                    /* extern */
M2C_UNK func_020abc28();              /* extern */
M2C_UNK func_020abf34();                    /* extern */
M2C_UNK func_020abf64();                    /* extern */
M2C_UNK func_020abf90();                    /* extern */
M2C_UNK func_020abffc();          /* extern */
M2C_UNK func_020ac2f0();                    /* extern */
M2C_UNK func_020ac300();                    /* extern */
M2C_UNK func_020ac32c();               /* extern */
M2C_UNK func_020ac40c();                    /* extern */
M2C_UNK func_020acdbc();                    /* extern */
M2C_UNK func_020ad15c();               /* extern */
M2C_UNK func_020ad208();                    /* extern */
M2C_UNK func_020ad218();                    /* extern */
M2C_UNK func_020af480();          /* extern */
M2C_UNK func_020b7848();              /* extern */
M2C_UNK func_020b785c();                    /* extern */
M2C_UNK func_020bcec4(); /* extern */
s32 func_ov022_02224d9c();                       /* extern */
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_ov022_0222a818;
extern M2C_UNK data_ov022_0222ab30;

void func_ov022_0222839c(s32 arg0, s32 arg1) {
    s32 sp14[2];
    s32 spC[2];

    func_02016cf0(arg0, &data_ov022_0222ab30);
    func_020b785c(arg0 + 0x24, arg1);
    func_020b7848(sp14, arg0 + 0x24);
    func_020bcec4(spC, &data_021ebfe9, 0x13, sp14, 1, 0, 0);
    func_020abc28(arg0 + 0x1C, spC);
    func_02016c68(spC);
    func_02016c74(sp14);
    func_020abf64(arg0 + 0x1C, 1);
    func_020abf90(arg0 + 0x1C, 0);
    func_020ac40c(arg0 + 0x1C, 0);
    func_020a719c(arg0 + 0x1C, 0);
    func_020ac32c(arg0 + 0x1C, 1, 0);
    func_020abf34(arg0 + 0x1C, 0xFF);
    func_020acdbc(arg0 + 0x1C, 0);
    func_020a71f4(arg0 + 0x1C, 0);
    func_020ad15c(arg0 + 0x1C, 0, 0xB);
    func_020abffc(arg0 + 0x1C, 8, -1, 0);
    func_020ac2f0(arg0 + 0x1C, func_ov022_02224d9c(0x1E));
    func_020ad218(arg0 + 0x1C, 0x14);
    func_020ad208(arg0 + 0x1C, 0x4B);
    func_020ac300(arg0 + 0x1C, 0);
    func_020af480(arg0, *(PAIR8 *) (&data_ov022_0222a818));
}
