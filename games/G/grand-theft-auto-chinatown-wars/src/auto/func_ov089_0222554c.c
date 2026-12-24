/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a1664();                 /* extern */
M2C_UNK func_020a1674();                 /* extern */
M2C_UNK func_020a6ac4();                   /* extern */
M2C_UNK func_020a6bcc();                   /* extern */
M2C_UNK func_020a6ff0();                   /* extern */
M2C_UNK func_020a7004(); /* extern */
M2C_UNK func_020a8454();                   /* extern */
M2C_UNK func_020a854c(); /* extern */
M2C_UNK func_020ace58();        /* extern */
M2C_UNK func_020ad314(); /* extern */
M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_020b4078();        /* extern */
M2C_UNK func_020bde44();         /* extern */
M2C_UNK func_020bde58();         /* extern */
M2C_UNK func_ov089_022228e0();              /* extern */
M2C_UNK func_ov089_022233e4();                /* extern */
M2C_UNK func_ov089_02223748();                /* extern */
M2C_UNK func_ov089_02223f54();           /* extern */
M2C_UNK func_ov089_022256a4();        /* extern */
M2C_UNK func_ov089_022256fc();                /* extern */
M2C_UNK func_ov089_0222574c();                /* extern */
s32 func_ov089_0222575c();               /* extern */
M2C_UNK func_ov089_02225764();              /* extern */
s32 func_ov089_022257b8();               /* extern */
M2C_UNK func_ov089_022257c0();                /* extern */
M2C_UNK func_ov089_0222626c();                /* extern */
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov000_02217fe0;
extern M2C_UNK data_ov089_02229dc0;

void func_ov089_0222554c(void *arg0) {
    s32 sp28[3];
    s32 sp20[2];
    s32 sp18[2];
    s32 var_r4;
    s32 var_r4_2;

    func_020af454();
    M2C_FIELD(arg0, s32 *, 0x200) = 1;
    func_020a8454(&data_021ec7a8);
    func_020a854c(&data_021ec7a8, 0x4C5, 0, 0xD2, 0, 1);
    func_ov089_022256a4(&data_ov000_02217fe0, 0);
    func_ov089_022233e4(arg0 + 0x6C4);
    func_ov089_02223748(arg0 + 0x78C);
    func_ov089_02223f54(arg0 + 0x7D8, 1);
    func_ov089_022256fc(arg0 + 0x828);
    func_ov089_0222574c(arg0 + 0x2F8);
    var_r4 = 0;
    do {
        func_ov089_022228e0(func_ov089_0222575c(arg0 + 0x410, var_r4), 0);
        var_r4 += 1;
    } while (var_r4 < 9);
    var_r4_2 = 0;
    do {
        func_ov089_02225764(func_ov089_022257b8(arg0 + 0x5E4, var_r4_2), 0);
        var_r4_2 += 1;
    } while (var_r4_2 < 4);
    func_020a1674(arg0 + 0x2F0, 0);
    func_020a1664(arg0 + 0x2F0, 0);
    func_020bde44(&data_021ebfe9, 0x64, 0);
    func_020bde58(&data_021ebfe9, 0x64, 0);
    func_020a6ff0(&data_021ec67c);
    func_020a6ac4(sp20);
    func_020b4078(sp28, &data_021ec67c);
    func_020ad314(&data_021ec67c, sp28, 0x100000, sp20);
    func_020a6bcc(sp20);
    func_020a7004(&data_021ec67c, 0, 1, 0, 0, 0, 1, 0, 0, 0);
    func_ov089_0222626c(arg0);
    func_ov089_022257c0(arg0 + 0x3E8);
    func_01fff558(sp18, arg0, *(PAIR8 *) (&data_ov089_02229dc0));
    func_020ace58(&data_021ec67c, sp18);
    func_02002a58(sp18);
}
