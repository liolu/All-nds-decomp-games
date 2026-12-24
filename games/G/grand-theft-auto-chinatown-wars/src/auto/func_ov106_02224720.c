/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02016c68();                   /* extern */
M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020a7004(); /* extern */
M2C_UNK func_020a71f4();                 /* extern */
s32 func_020a74d8();                       /* extern */
M2C_UNK func_020a7564();           /* extern */
M2C_UNK func_020abc28();              /* extern */
M2C_UNK func_020abd84();         /* extern */
M2C_UNK func_020abf34();                 /* extern */
M2C_UNK func_020abf54();                 /* extern */
M2C_UNK func_020abffc();       /* extern */
M2C_UNK func_020ac2f0();                 /* extern */
M2C_UNK func_020ac7d0();            /* extern */
M2C_UNK func_020aced0();                      /* extern */
M2C_UNK func_020ad194();                         /* extern */
M2C_UNK func_020ad208();                 /* extern */
M2C_UNK func_020ad4fc();                 /* extern */
M2C_UNK func_020bcdb4(); /* extern */
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_ov106_02225f20;
extern M2C_UNK data_ov106_02226088;

void func_ov106_02224720(void *arg0, M2C_UNK *arg1) {
    s32 sp2C[3];
    s32 sp20[3];
    s32 sp18[2];

    if (func_020a74d8(arg1) == 0) {
        func_020bcdb4(sp18, &data_021ebfe9, 6, 0xA, 0);
        func_020abc28(arg0 + 0x1C, sp18);
        func_02016c68(sp18);
        func_020a3818(sp2C, &data_ov106_02226088);
        func_020abd84(arg0 + 0x1C, sp2C, 1);
    } else {
        func_020abc28(arg0 + 0x1C, arg1);
        func_020ad194(arg0 + 0x1C);
        func_020a7004(arg0 + 0x1C, 0, 0, 0, 0, 0, 1, 0, 0, 0);
        func_020a71f4(arg0 + 0x1C, 0);
    }
    M2C_FIELD(arg0, s32 *, 0x24) = -1;
    M2C_FIELD(arg0, s32 *, 0x28) = -1;
    M2C_FIELD(arg0, s32 *, 0x2C) = -1;
    func_020a3818(sp20, &data_ov106_02225f20);
    func_020a7564(arg0 + 0x1C, sp20);
    func_020abf34(arg0 + 0x1C, 0x7F);
    func_020abf54(arg0 + 0x1C, 0xA);
    func_020abffc(arg0 + 0x1C, 5, 0xA, 0);
    func_020ad208(arg0 + 0x1C, 0x50);
    func_020ac2f0(arg0 + 0x1C, 0x38E);
    func_020a7004(arg0 + 0x1C, 0, 0, 0, 1, 0, 1, 0, 0, 0);
    func_020a71f4(arg0 + 0x1C, 0);
    func_020ad4fc(arg0 + 0x1C, 0);
    func_020aced0(arg0 + 0x1C);
    func_020ac7d0(arg0 + 0x1C, 0x100000, 0);
    M2C_FIELD(arg0, s8 *, 0x3C) = 0;
}
