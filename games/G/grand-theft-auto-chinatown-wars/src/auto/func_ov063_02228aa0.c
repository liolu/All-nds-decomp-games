/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02001970();              /* extern */
M2C_UNK func_02001c34(); /* extern */
M2C_UNK func_02001c44();                   /* extern */
M2C_UNK func_02002008();              /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016c68();                   /* extern */
M2C_UNK func_020a2660();                   /* extern */
M2C_UNK func_020a2b24();        /* extern */
M2C_UNK func_020a6d30();    /* extern */
M2C_UNK func_020abc14();              /* extern */
M2C_UNK func_020af480();          /* extern */
M2C_UNK func_020b400c();        /* extern */
M2C_UNK func_020b40d4();                    /* extern */
M2C_UNK func_020b61e8();   /* extern */
M2C_UNK func_020b7d30();                    /* extern */
M2C_UNK func_020b826c(); /* extern */
M2C_UNK func_ov063_02228a34();                   /* extern */
M2C_UNK func_ov063_02228be4(); /* extern */
s32 func_ov063_0222c490(); /* extern */
M2C_UNK func_ov063_0222c574();             /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov063_0222ed98;
extern M2C_UNK data_ov063_0222eda0;

void func_ov063_02228aa0(s32 arg0) {
    s32 sp60[3];
    s32 sp54[3];
    s32 sp50[1];
    s32 sp48[2];
    s32 sp40[2];
    s32 sp3C[1];
    s32 sp34[2];
    s32 sp30[1];
    s32 sp2C[1];
    s32 sp28[1];
    s32 sp24[1];
    s32 sp20[1];
    s32 sp18[2];
    s32 sp10[2];
    s32 var_r5;

    func_02001c44(sp60);
    func_ov063_02228a34(arg0 + 0x50);
    func_020b400c(sp48, &data_021ec67c);
    if (func_ov063_0222c490(sp48, sp60, sp50) == 0) {
        var_r5 = 1;
    } else {
        var_r5 = 0;
    }
    func_020a2660(sp48);
    if (var_r5 != 0) {
        func_01fff558(sp40, arg0, *(PAIR8 *) (&data_ov063_0222eda0));
        func_020b61e8(&data_021ebfe2, 5, sp40);
        func_02002a58(sp40);
        return;
    }
    func_02001970(sp3C, 0xD000);
    func_020a2b24(&sp60[2], sp3C);
    func_020a6d30(arg0 + 0x1C, sp60, 0, 0);
    func_020b40d4(arg0 + 0x1C, (*(s32 *) sp50));
    func_020b7d30(arg0 + 0x1C, 0xDC);
    func_ov063_0222c574(sp34);
    func_02002008(sp20, 1);
    func_02002008(sp30, 0);
    func_02001970(sp2C, 0x14000);
    func_02001970(sp28, 0xD000);
    func_02001c34(sp54, sp30, sp2C, sp28);
    func_02001970(sp24, 0x1E000);
    func_020b826c(arg0 + 0x1C, sp34, sp54, 1, 0, 0x20000220, sp24, sp20);
    func_020a2660(sp34);
    func_020b400c(sp18, arg0 + 0x48);
    func_020abc14(sp10, arg0 + 0x40);
    func_ov063_02228be4(arg0 + 0x50, sp18, sp10, 0);
    func_02016c68(sp10);
    func_020a2660(sp18);
    func_020af480(arg0, *(PAIR8 *) (&data_ov063_0222ed98));
}
