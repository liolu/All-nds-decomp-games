/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02001960();              /* extern */
M2C_UNK func_02001970();              /* extern */
M2C_UNK func_02002a58();                   /* extern */
s32 func_020a6f30();                       /* extern */
M2C_UNK func_020a72ac();                    /* extern */
s32 func_020a74d8();                             /* extern */
M2C_UNK func_020a7e3c();         /* extern */
M2C_UNK func_020abdb8();              /* extern */
M2C_UNK func_020ada7c();         /* extern */
M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_020b61e8();   /* extern */
s32 func_ov050_022218b8();                  /* extern */
M2C_UNK func_ov050_02227458();                   /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov050_0222b498;

void func_ov050_02227358(s32 arg0) {
    s32 sp8[1];
    s32 sp0[2];

    func_020af454();
    func_020ada7c(&data_021ec67c, 0, 1);
    if (func_020a74d8(arg0 + 0x528) != 0) {
        func_020a72ac(arg0 + 0x528, 0);
    }
    func_ov050_022218b8(arg0 + 0x530, 0);
    if (func_020a74d8() != 0) {
        func_020a72ac(func_ov050_022218b8(arg0 + 0x530, 0), 0);
    }
    func_ov050_022218b8(arg0 + 0x530, 1);
    if (func_020a74d8() != 0) {
        func_020a72ac(func_ov050_022218b8(arg0 + 0x530, 1), 0);
    }
    func_02001970(sp8, 0xFFFF9000);
    func_02001960(arg0 + 0x814, sp8);
    if (func_020a6f30(&data_021ec67c) != 0) {
        func_020a7e3c(&data_021ec7a8, 0, 0);
        func_020a7e3c(&data_021ec7a8, 1, 0);
        func_020a7e3c(&data_021ec7a8, 2, 0);
        func_020abdb8(&data_021ec67c, 0x87);
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov050_0222b498));
        func_020b61e8(&data_021ebfe2, 0xA, sp0);
        func_02002a58(sp0);
        return;
    }
    func_ov050_02227458(arg0);
}
