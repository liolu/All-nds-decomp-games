/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002008();              /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016c74();                   /* extern */
M2C_UNK func_020a3818();        /* extern */
s32 func_020a6c54();                  /* extern */
M2C_UNK func_020a77b0();              /* extern */
M2C_UNK func_020abcc4();        /* extern */
M2C_UNK func_020b7d30();                    /* extern */
M2C_UNK func_ov107_02227730(); /* extern */
M2C_UNK func_ov107_022279d4();                   /* extern */
M2C_UNK func_ov107_02227a4c();                   /* extern */
M2C_UNK func_ov107_02227a5c();              /* extern */
M2C_UNK func_ov107_02227a80();         /* extern */
M2C_UNK func_ov107_02227aa4();        /* extern */
M2C_UNK func_ov107_02227ab0();        /* extern */
M2C_UNK func_ov107_02227abc(); /* extern */
M2C_UNK func_ov107_02227c50();        /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov000_02218b24;
extern M2C_UNK data_ov107_0222bfc0;
extern M2C_UNK data_ov107_0222c200;
extern M2C_UNK data_ov107_0222c6a8;
extern M2C_UNK data_ov107_0222c6b0;
extern M2C_UNK data_ov107_0222c6b8;

void func_ov107_022278c4(s32 arg0) {
    s32 sp2C[3];
    s32 sp24[2];
    s32 sp1C[2];
    s32 sp18[1];
    s32 sp10[2];
    s32 sp8[2];
    s32 temp_r5;

    func_01fff558(sp24, arg0, *(PAIR8 *) (&data_ov107_0222c6b8));
    func_020a77b0(arg0 + 0x1C, sp24);
    func_02002a58(sp24);
    func_020b7d30(arg0 + 0x1C, 0x78);
    func_020a3818(sp2C, &data_ov107_0222bfc0);
    func_ov107_02227730(&data_ov000_02218b24, sp2C, 1);
    func_020abcc4(sp1C, &data_021ec67c);
    temp_r5 = func_020a6c54(sp1C, arg0 + 0x1C);
    func_02016c74(sp1C);
    if (temp_r5 != 0) {
        func_ov107_022279d4(arg0);
        return;
    }
    func_020b7d30(arg0 + 0x1C, 0x78);
    func_ov107_02227a4c(arg0 + 0x2C);
    func_ov107_02227a5c(arg0 + 0x2C, arg0 + 0x1C);
    func_ov107_02227a80(arg0 + 0x2C, 0x78, 0);
    func_02002008(sp18, 5);
    func_ov107_02227aa4(arg0 + 0x2C, sp18);
    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov107_0222c6b0));
    func_ov107_02227ab0(arg0 + 0x2C, sp10);
    func_02002a58(sp10);
    func_ov107_02227abc(arg0 + 0x2C, 6, &data_ov107_0222c200, 1, 0, 0);
    func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov107_0222c6a8));
    func_ov107_02227c50(arg0 + 0x2C, sp8);
    func_02002a58(sp8);
}
