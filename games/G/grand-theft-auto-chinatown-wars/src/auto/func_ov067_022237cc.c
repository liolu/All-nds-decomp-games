/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_02016c68();                   /* extern */
M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020a6f74();                    /* extern */
M2C_UNK func_020a71f4();                    /* extern */
M2C_UNK func_020a7298();                    /* extern */
M2C_UNK func_020abc28();              /* extern */
M2C_UNK func_020abd84();         /* extern */
M2C_UNK func_020abdb8();                    /* extern */
M2C_UNK func_020abf54();                    /* extern */
M2C_UNK func_020abfdc();                    /* extern */
M2C_UNK func_020abffc();          /* extern */
M2C_UNK func_020ac2f0();                    /* extern */
M2C_UNK func_020ac300();                    /* extern */
M2C_UNK func_020ac40c();                    /* extern */
M2C_UNK func_020acb28();                    /* extern */
M2C_UNK func_020ad208();                    /* extern */
M2C_UNK func_020ad218();                    /* extern */
M2C_UNK func_020ad4ec();                    /* extern */
M2C_UNK func_020af480();          /* extern */
M2C_UNK func_020bceb8(); /* extern */
M2C_UNK func_ov067_02222e50(); /* extern */
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_ov067_022264dc;
extern M2C_UNK data_ov067_022264f4;
extern M2C_UNK data_ov067_02226500;
extern M2C_UNK data_ov067_0222650c;
extern M2C_UNK data_ov067_02226524;
extern M2C_UNK data_ov067_022265fc;
extern M2C_UNK data_ov067_02226c80;

void func_ov067_022237cc(s32 arg0) {
    s32 sp4C[3];
    s32 sp40[3];
    s32 sp34[3];
    s32 sp28[3];
    s32 sp1C[3];
    s32 sp10[3];
    s32 sp8[2];
    s32 sp0[2];

    func_020abc28(arg0 + 0x48);
    func_020a3818(sp40, &data_ov067_022265fc);
    func_020a3818(sp4C, &data_ov067_022264f4);
    func_ov067_02222e50(arg0 + 0x1C, sp4C, sp40);
    func_020a3818(sp28, &data_ov067_0222650c);
    func_020a3818(sp34, &data_ov067_02226500);
    func_ov067_02222e50(arg0 + 0x24, sp34, sp28);
    func_020bceb8(sp8, &data_021ebfe9, 0xC, 0);
    func_020abc28(arg0 + 0x38, sp8);
    func_02016c68(sp8);
    func_020a3818(sp1C, &data_ov067_02226524);
    func_020abd84(arg0 + 0x38, sp1C, 1);
    func_020abdb8(arg0 + 0x38, 0x5A);
    func_020acb28(arg0 + 0x38, 1);
    func_020ac40c(arg0 + 0x38, 0);
    func_020abffc(arg0 + 0x38, 0xF, -1, 0);
    func_020abffc(arg0 + 0x38, 0x14, -1, 0);
    func_020ac300(arg0 + 0x38, 1);
    func_020ac2f0(arg0 + 0x38, 0x71C);
    func_020ad218(arg0 + 0x38, 0x78);
    func_020ad208(arg0 + 0x38, 0x63);
    func_020abf54(arg0 + 0x38, 0x2D);
    func_020ad4ec(arg0 + 0x38, 0);
    func_020a6f74(arg0 + 0x38, 1);
    func_020abfdc(arg0 + 0x38, 0);
    func_020bceb8(sp0, &data_021ebfe9, 1, 0);
    func_020abc28(arg0 + 0x40, sp0);
    func_02016c68(sp0);
    func_020a7298(arg0 + 0x40, 0);
    func_020a71f4(arg0 + 0x40, 0);
    func_020ac40c(arg0 + 0x40, 0);
    func_020a3818(sp10, &data_ov067_022264dc);
    func_020abd84(arg0 + 0x40, sp10, 1);
    func_020af480(arg0, *(PAIR8 *) (&data_ov067_02226c80));
}
