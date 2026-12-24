/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02001970();              /* extern */
M2C_UNK func_02001c44();                   /* extern */
M2C_UNK func_02001ff8();        /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a6cf8();        /* extern */
M2C_UNK func_020abd84();         /* extern */
M2C_UNK func_020ad194();                         /* extern */
M2C_UNK func_020af454();                         /* extern */
M2C_UNK func_020b61e8();   /* extern */
s32 func_ov024_02220ce8();                 /* extern */
M2C_UNK func_ov024_022224e8(); /* extern */
s32 func_ov024_02222650();      /* extern */
M2C_UNK func_ov024_02222678();                   /* extern */
s32 func_ov024_02222688();                       /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov024_02226520;

void func_ov024_022225b0(s32 arg0) {
    s32 sp28[3];
    s32 sp1C[3];
    s32 sp10[3];
    s32 spC[1];
    s32 sp8[1];
    s32 sp0[2];

    func_02001c44(sp28);
    func_020af454(arg0);
    if ((func_ov024_02220ce8(sp28) != 0) && (func_ov024_02222688(arg0) != 0)) {
        func_02001ff8(sp10, sp28);
        func_020a6cf8(sp1C, &data_021ec67c);
        func_ov024_022224e8(spC, sp1C, sp10);
        func_02001970(sp8, 0x50000);
        if (func_ov024_02222650(spC, sp8) != 0) {
            func_020abd84(arg0 + 0x1C, sp28, 1);
            func_020ad194(arg0 + 0x1C);
            func_ov024_02222678(arg0);
            return;
        }
    }
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov024_02226520));
    func_020b61e8(&data_021ebfe2, 0xA, sp0);
    func_02002a58(sp0);
}
