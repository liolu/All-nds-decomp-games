/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
s32 func_020a1988();                             /* extern */
M2C_UNK func_020a1998();               /* extern */
M2C_UNK func_020a239c();                    /* extern */
M2C_UNK func_020a3b24();                    /* extern */
s32 func_020a6f30();                       /* extern */
M2C_UNK func_020a7e3c();         /* extern */
M2C_UNK func_020a854c(); /* extern */
M2C_UNK func_020a8708();                   /* extern */
M2C_UNK func_020a877c();                   /* extern */
M2C_UNK func_020ab644();              /* extern */
M2C_UNK func_020abdb8();              /* extern */
M2C_UNK func_020aebcc();        /* extern */
M2C_UNK func_020b455c();              /* extern */
M2C_UNK func_020b61e8();   /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ebfe3;
extern M2C_UNK data_021ebfe8;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov050_0222b480;
extern M2C_UNK data_ov050_0222b488;

void func_ov050_022274dc(s32 arg0) {
    s32 sp10[2];
    s32 sp8[2];

    if (func_020a6f30(&data_021ec67c) != 0) {
        func_020abdb8(&data_021ec67c, 0x69);
        func_020a239c(func_020a1988(0), 0);
    }
    func_020a877c(&data_021ec7a8);
    func_020a8708(&data_021ec7a8);
    func_020a1998(func_020a1988(0), 0, 0);
    func_020ab644(&data_021ebfe3, 1);
    func_020a3b24(0, 0);
    func_020a7e3c(&data_021ec7a8, 0, 0);
    func_020a7e3c(&data_021ec7a8, 1, 0);
    func_020a7e3c(&data_021ec7a8, 2, 0);
    func_020a854c(&data_021ec7a8, 0x4D2, 0, 0xD2, 0, 1);
    func_020b455c(&data_021ebfe8, 1);
    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov050_0222b488));
    func_020aebcc(&data_021ec67c, sp10);
    func_02002a58(sp10);
    func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov050_0222b480));
    func_020b61e8(&data_021ebfe2, 1, sp8);
    func_02002a58(sp8);
}
