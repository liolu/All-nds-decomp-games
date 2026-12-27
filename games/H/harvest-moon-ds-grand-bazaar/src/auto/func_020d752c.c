#include "m2c.h"

M2C_UNK func_020d2b10();                            /* extern */
s32 func_020d2c30();                       /* extern */
M2C_UNK func_020d2c90();        /* extern */
M2C_UNK func_020d2ea0();                            /* extern */
M2C_UNK func_020d30c4();                            /* extern */
M2C_UNK func_020d6c58();                   /* extern */
s32 func_020d6ce0();                                /* extern */
s32 func_020d6cf0();                                /* extern */
s32 func_020d6d08();                         /* extern */
M2C_UNK func_020d6d78();                            /* extern */
s32 func_020d6dc8();                       /* extern */
M2C_UNK func_020e53b0();                            /* extern */
M2C_UNK func_020eb4f0();                /* extern */
M2C_UNK func_020ec300();            /* extern */
extern M2C_UNK data_02151230;
extern M2C_UNK data_0215124c;
extern M2C_UNK data_0215125c;
extern M2C_UNK data_02151270;
extern M2C_UNK data_02151284;
extern M2C_UNK data_02151298;
extern M2C_UNK data_021512ac;
extern M2C_UNK data_021512c4;
extern M2C_UNK data_021512dc;
extern M2C_UNK data_021512f4;
extern M2C_UNK data_0215130c;
extern M2C_UNK data_02151324;
extern M2C_UNK data_0215133c;
extern M2C_UNK data_02151350;
extern s32 data_0227e278;
extern M2C_UNK func_020bdd70;
extern M2C_UNK func_020bddc4;
extern M2C_UNK func_020bde1c;
extern M2C_UNK func_020bde74;
extern M2C_UNK func_020bdf78;
extern M2C_UNK func_020bdfd0;
extern M2C_UNK func_020be148;
extern M2C_UNK func_020be448;
extern M2C_UNK func_020be4a8;
extern M2C_UNK func_020d770c;

void func_020d752c(void) {
    s32 temp_r0;

    func_020e53b0();
    func_020d6d78();
    func_020d2ea0();
    func_020d30c4();
    func_020d2b10();
    if ((func_020d6ce0() == 1) && (func_020d6d08(2) != 0)) {
        data_0227e278 = func_020d6dc8(&data_0215124c);
    } else {
        data_0227e278 = func_020d6dc8(*((M2C_UNK *) ((s8 *) &data_02151230 + (func_020d6ce0() * 4))));
    }
    func_020eb4f0(1, func_020d2c30(&data_0215125c));
    func_020eb4f0(0, func_020d2c30(&data_02151270));
    func_020d2c90(&data_02151284, &func_020be448);
    func_020d2c90(&data_02151298, &func_020bddc4);
    func_020d2c90(&data_021512ac, &func_020bdfd0);
    func_020d2c90(&data_021512c4, &func_020bde74);
    func_020d2c90(&data_021512dc, &func_020be4a8);
    func_020d2c90(&data_021512f4, &func_020bdd70);
    func_020d2c90(&data_0215130c, &func_020bdf78);
    func_020d2c90(&data_02151324, &func_020bde1c);
    temp_r0 = func_020d6cf0();
    switch (temp_r0) {                              /* irregular */
        case 0:
            func_020d2c90(&data_0215133c, &func_020be148);
            break;
        case 1:
            func_020d2c90(&data_02151350, &func_020be148);
            break;
    }
    *(u16 *) 0x0400100A = (*(u16 *) 0x0400100A & ~3) | 3;
    *(u16 *) 0x0400000A = (*(u16 *) 0x0400000A & ~3) | 3;
    *(u16 *) 0x0400000A = (*(u16 *) 0x0400000A & ~3) | 3;
    func_020ec300(1, 2);
    func_020ec300(0, 2);
    func_020d6c58(&func_020d770c);
}
