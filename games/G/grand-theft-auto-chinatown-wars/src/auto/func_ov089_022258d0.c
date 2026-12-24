/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_02016c74();                   /* extern */
M2C_UNK func_020a7004(); /* extern */
M2C_UNK func_020a841c();                   /* extern */
M2C_UNK func_020a854c(); /* extern */
M2C_UNK func_020a8810();              /* extern */
M2C_UNK func_020abffc();    /* extern */
M2C_UNK func_020ac030();              /* extern */
M2C_UNK func_020ac094();              /* extern */
M2C_UNK func_020adabc();              /* extern */
M2C_UNK func_020af480();          /* extern */
M2C_UNK func_ov089_0222531c();        /* extern */
M2C_UNK func_ov089_022256a4();        /* extern */
M2C_UNK func_ov089_02225994();                   /* extern */
M2C_UNK func_ov089_022261a4();   /* extern */
M2C_UNK func_ov089_02226934();                   /* extern */
M2C_UNK func_ov089_02226a04();                   /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov000_02217fe0;
extern M2C_UNK data_ov089_02229d98;

void func_ov089_022258d0(s32 arg0) {
    s32 sp18[2];

    func_020a854c(&data_021ec7a8, 0x4C4, 0, 0xD2, 0, 1);
    func_020a841c(&data_021ec7a8);
    func_ov089_022256a4(&data_ov000_02217fe0, 1);
    func_020a8810(&data_021ec7a8, 7);
    func_020abffc(&data_021ec67c, 0x18, -1, 0);
    func_020ac094(&data_021ec67c, 0);
    func_020ac030(&data_021ec67c, 1);
    func_020adabc(&data_021ec67c, 1);
    func_020a7004(&data_021ec67c, 1, 1, 1, 1, 1, 1, 1, 0, 0);
    func_ov089_02225994(arg0 + 0x2CC);
    func_ov089_0222531c(sp18, arg0 + 0x2F8);
    func_ov089_022261a4(arg0, sp18, 0);
    func_02016c74(sp18);
    func_ov089_02226934(arg0);
    func_ov089_02226a04(arg0);
    func_020af480(arg0, *(PAIR8 *) (&data_ov089_02229d98));
}
