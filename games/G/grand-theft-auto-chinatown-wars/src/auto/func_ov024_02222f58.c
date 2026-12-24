/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_020a14b8();                   /* extern */
M2C_UNK func_020a17c8();                   /* extern */
M2C_UNK func_020a5114();                   /* extern */
M2C_UNK func_020a53fc();                      /* extern */
s32 func_020a6f30();                       /* extern */
M2C_UNK func_020a719c();              /* extern */
s32 func_020a74d8();                       /* extern */
M2C_UNK func_020a8444();                   /* extern */
M2C_UNK func_020a8454();                   /* extern */
M2C_UNK func_020acf00();              /* extern */
M2C_UNK func_020ada7c();         /* extern */
M2C_UNK func_020adabc();              /* extern */
M2C_UNK func_020af454();                      /* extern */
M2C_UNK func_020af480();       /* extern */
M2C_UNK func_020bd220();              /* extern */
M2C_UNK func_020bd534();              /* extern */
M2C_UNK func_020bf1c0(); /* extern */
M2C_UNK func_020bf1e4();              /* extern */
M2C_UNK func_020bf324();         /* extern */
M2C_UNK func_020c0318();         /* extern */
M2C_UNK func_ov024_02221864();                /* extern */
M2C_UNK func_ov024_022230a4();                /* extern */
M2C_UNK func_ov024_022230e0();                /* extern */
M2C_UNK func_ov024_0222311c();           /* extern */
M2C_UNK func_ov024_02223130();                /* extern */
M2C_UNK func_ov024_0222313c();                /* extern */
M2C_UNK func_ov024_02223234();           /* extern */
M2C_UNK func_ov024_02223338();                /* extern */
extern M2C_UNK data_021ebfe4;
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov024_02226430;

void func_ov024_02222f58(void *arg0) {
    s32 sp4[2];
    s32 temp_r1;
    s32 temp_r3;

    func_020a14b8(sp4);
    func_020af454(arg0);
    M2C_FIELD(arg0, s8 *, 0x109) = 0;
    func_020a53fc(arg0 + 0x10C);
    func_ov024_02221864(arg0 + 0x7BC);
    func_ov024_022230a4(arg0 + 0x848);
    func_ov024_022230e0(arg0 + 0x7FC);
    func_020a8454(&data_021ec7a8);
    func_020a8444(&data_021ec7a8);
    func_020a5114(&data_021ebfe4);
    temp_r3 = M2C_FIELD(arg0, s32 *, 0x78);
    if (temp_r3 > 1) {
        func_ov024_0222311c(arg0 + 0x60, M2C_FIELD(arg0, s32 *, 0x88) * temp_r3);
        temp_r1 = M2C_FIELD(arg0, s32 *, 0x78);
        if (temp_r1 > (s32) M2C_FIELD(arg0, s32 *, 0x70)) {
            M2C_FIELD(arg0, s32 *, 0x70) = temp_r1;
        }
    }
    func_ov024_02223130(arg0 + 0x60);
    func_ov024_0222313c(arg0 + 0x4B4);
    func_020c0318(&data_021ebfe9, 0, 0);
    func_020bf1c0(&data_021ebfe9, 1, 1, 1, 1);
    func_020bf1e4(&data_021ebfe9, 1);
    func_020bf324(&data_021ebfe9, 0, 0);
    func_020bd220(&data_021ebfe9, 0);
    func_020bd534(&data_021ebfe9, 0);
    func_ov024_02223234(arg0 + 0x20, 0);
    if ((func_020a74d8(&data_021ec67c) != 0) && (func_020a6f30(&data_021ec67c) != 0)) {
        func_020adabc(&data_021ec67c, 0);
        func_020ada7c(&data_021ec67c, 1, 1);
        func_020a719c(&data_021ec67c, 0);
        func_020acf00(&data_021ec67c, 0xE);
    }
    if (M2C_FIELD(arg0, u8 *, 0x4B0) != 0) {
        func_ov024_02223338(arg0);
        func_020a17c8(sp4);
        return;
    }
    func_020af480(arg0, *(PAIR8 *) (&data_ov024_02226430));
    func_020a17c8(sp4);
}
