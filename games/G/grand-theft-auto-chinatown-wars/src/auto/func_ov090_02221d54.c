/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01ff91c0(); /* extern */
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02001970();              /* extern */
M2C_UNK func_02001c34(); /* extern */
M2C_UNK func_02001c44();                   /* extern */
M2C_UNK func_02001c48();                   /* extern */
M2C_UNK func_02001c54();        /* extern */
M2C_UNK func_02001ff8();        /* extern */
M2C_UNK func_02002008();              /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a2998(); /* extern */
M2C_UNK func_020a6cf8();        /* extern */
M2C_UNK func_020a7004(); /* extern */
M2C_UNK func_020a7958(); /* extern */
M2C_UNK func_020af454();                         /* extern */
M2C_UNK func_020b61e8();   /* extern */
M2C_UNK func_020b7cc0();                    /* extern */
s32 func_020be358(); /* extern */
M2C_UNK func_ov090_02221efc();        /* extern */
s32 func_ov090_02221f0c();      /* extern */
M2C_UNK func_ov090_02221f24(); /* extern */
s32 func_ov090_02222efc();                       /* extern */
s32 func_ov090_02222f18();                       /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ebfe7;
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov090_02227cd0;

void func_ov090_02221d54(s32 arg0) {
    s32 spD8[3];
    s32 spCC[3];
    s32 spC0[3];
    s32 spB4[3];
    s32 spA8[3];
    s32 sp9C[3];
    s32 sp90[3];
    s32 sp84[3];
    s32 sp78[3];
    s32 sp6C[3];
    s32 sp60[3];
    s32 sp54[3];
    s32 sp48[3];
    s32 sp3C[3];
    s32 sp38[1];
    s32 sp34[1];
    s32 sp30[1];
    s32 sp2C[1];
    s32 sp28[1];
    s32 sp24[1];
    s32 sp1C[2];
    s32 sp18[1];
    s32 temp_r5;

    func_02001c44(spD8);
    func_02001c44(spCC);
    func_020af454(arg0);
    func_020a6cf8(spC0, arg0 + 0x1C);
    func_02001c54(spD8, spC0);
    func_020a7004(arg0 + 0x1C, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    func_02001970(sp38, 0x1E000);
    temp_r5 = func_020be358(&data_021ebfe9, spD8, sp38, 0);
    func_02001ff8(spA8, spD8);
    func_020a6cf8(sp9C, &data_021ec67c);
    func_020a2998(spB4, spA8, sp9C);
    func_02001c54(spCC, spB4);
    func_02001c48(spCC);
    if (temp_r5 != 0) {
        func_02001ff8(sp78, spD8);
        func_01ff91c0(sp84, sp78, spCC);
        func_01ff91c0(sp90, sp84, spCC);
        func_ov090_02221efc(sp18, 0x1000);
        func_020a7958(&data_021ebfe7, sp90, 6, sp18, 0, 0);
        func_02002008(sp30, 0);
        func_02002008(sp34, 0);
        func_02001970(sp2C, 0x199);
        func_02001c34(sp54, sp34, sp30, sp2C);
        func_02001ff8(sp60, spD8);
        func_01ff91c0(sp6C, sp60, sp54);
        func_ov090_02221efc(sp18, 0x1000);
        func_020a7958(&data_021ebfe7, sp6C, 2, sp18, 0, 0);
    }
    if (func_ov090_02222efc(arg0) != 0) {
        func_020a6cf8(sp48, arg0 + 0x1C);
        func_020a6cf8(sp3C, arg0 + 0xB0);
        func_ov090_02221f24(sp28, sp48, sp3C);
        func_02001970(sp24, 0x19000);
        if (func_ov090_02221f0c(sp28, sp24) != 0) {
            func_020b7cc0(arg0 + 0xB0, 0);
        }
    }
    if (func_ov090_02222f18(arg0) != 0) {
        func_020b7cc0(arg0 + 0x1C, 0);
    }
    func_01fff558(sp1C, arg0, *(PAIR8 *) (&data_ov090_02227cd0));
    func_020b61e8(&data_021ebfe2, 5, sp1C);
    func_02002a58(sp1C);
}
