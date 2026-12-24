/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_02004c58();                   /* extern */
M2C_UNK func_020a6ff0();                   /* extern */
M2C_UNK func_020a7298();              /* extern */
M2C_UNK func_020a72ac();                    /* extern */
s32 func_020a74d8();                             /* extern */
s32 func_020a7508();                       /* extern */
M2C_UNK func_020a877c();                   /* extern */
M2C_UNK func_020af480();          /* extern */
M2C_UNK func_020bde74();         /* extern */
M2C_UNK func_020bf11c();              /* extern */
M2C_UNK func_020c1a0c();              /* extern */
M2C_UNK func_ov050_02220eb0();                   /* extern */
M2C_UNK func_ov050_02227bac();                   /* extern */
M2C_UNK func_ov050_02227c10();                   /* extern */
M2C_UNK func_ov050_02227c48();                   /* extern */
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov050_0222b7e0;
extern M2C_UNK data_ov050_0222bb48;

void func_ov050_02227ae8(s32 arg0) {
    func_ov050_02220eb0(arg0 + 0x45C);
    func_020a877c(&data_021ec7a8);
    func_ov050_02227bac(arg0 + 0x20C);
    func_ov050_02227c10(arg0 + 0x370);
    func_ov050_02227c48(arg0 + 0x424);
    func_020c1a0c(&data_021ebfe9, 2);
    func_020bde74(&data_021ebfe9, 0x64, 0);
    func_020a7298(&data_021ec67c, 1);
    if (func_020a7508(&data_021ec67c) != 0) {
        func_020a6ff0(&data_021ec67c);
    }
    func_020bf11c(&data_021ebfe9, 0);
    if (func_020a74d8(arg0 + 0x454) != 0) {
        func_020a72ac(arg0 + 0x454, 0);
    }
    if (func_020a74d8(arg0 + 0x44C) != 0) {
        func_020a72ac(arg0 + 0x44C, 0);
    }
    func_02004c58(&data_ov050_0222bb48);
    func_020af480(arg0, *(PAIR8 *) (&data_ov050_0222b7e0));
}
