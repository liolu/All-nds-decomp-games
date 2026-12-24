/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_02001970();              /* extern */
M2C_UNK func_02016cbc();                    /* extern */
M2C_UNK func_020a14b8();                   /* extern */
M2C_UNK func_020a1694(); /* extern */
M2C_UNK func_020a17c8();                   /* extern */
M2C_UNK func_020a17e8(); /* extern */
s32 func_020a1988();                             /* extern */
M2C_UNK func_020a1a2c();               /* extern */
M2C_UNK func_020a6cf8();        /* extern */
M2C_UNK func_020a7e3c();         /* extern */
M2C_UNK func_020ad9d0();              /* extern */
M2C_UNK func_020ada7c();         /* extern */
M2C_UNK func_020adaa8();         /* extern */
M2C_UNK func_020adb18();              /* extern */
M2C_UNK func_020af480();       /* extern */
M2C_UNK func_020bde58();         /* extern */
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov016_02228638;

void func_ov016_02225ec4(void *arg0, s32 arg1, s32 arg2) {
    s32 sp14[3];
    s32 spC[2];
    s32 sp8[1];

    func_020a14b8(spC);
    func_02016cbc(arg0 + 0x1C, arg1);
    func_02016cbc(arg0 + 0x24, arg2);
    M2C_FIELD(arg0, s32 *, 0x30) = 4;
    func_020a1a2c(func_020a1988(0), 1, 0);
    func_020a7e3c(&data_021ec7a8, 0, 0);
    func_020a7e3c(&data_021ec7a8, 1, 0);
    func_020ada7c(&data_021ec67c, 0, 1);
    func_020adaa8(&data_021ec67c, 1, 1);
    func_020adb18(&data_021ec67c, 1);
    func_020bde58(&data_021ebfe9, 0, 0);
    func_020ad9d0(&data_021ec67c, 0);
    func_020a6cf8(sp14, &data_021ec67c);
    func_02001970(sp8, 0x28000);
    func_020a1694(spC, sp14, sp8);
    func_020a17e8(spC, 1, 0, 0, 0, 0);
    func_020af480(arg0, *(PAIR8 *) (&data_ov016_02228638));
    func_020a17c8(spC);
}
