/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001c34(); /* extern */
M2C_UNK func_02001c54();              /* extern */
M2C_UNK func_02002008();              /* extern */
M2C_UNK func_02016c74();                   /* extern */
M2C_UNK func_020a1694();         /* extern */
M2C_UNK func_020a17e8(); /* extern */
s32 func_020a2b10();                       /* extern */
M2C_UNK func_020a6b2c();        /* extern */
M2C_UNK func_020a6bcc();                   /* extern */
M2C_UNK func_020a6d30();          /* extern */
M2C_UNK func_020a6e68(); /* extern */
s32 func_020a74d8();                             /* extern */
M2C_UNK func_020a7514();              /* extern */
M2C_UNK func_020abcc4();        /* extern */
M2C_UNK func_020b4054();              /* extern */
M2C_UNK func_020b4124();              /* extern */
M2C_UNK func_020b7d30();                    /* extern */
s32 func_020bde88(); /* extern */
s32 func_020be358();  /* extern */
M2C_UNK func_ov039_02223548(); /* extern */
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec67c;

void func_ov039_022236fc(s32 arg0) {
    s32 sp8C[3];
    s32 sp80[3];
    s32 sp74[3];
    s32 sp68[3];
    s32 sp5C[3];
    s32 sp50[3];
    s32 sp48[2];
    s32 sp40[2];
    s32 sp3C[1];
    s32 sp38[1];
    s32 sp34[1];
    s32 sp30[1];
    s32 sp2C[1];
    s32 sp28[1];
    s32 sp24[1];
    s32 sp20[1];
    s32 sp1C[1];
    s32 sp14[2];
    s32 temp_r5;

    if (func_020a74d8(arg0 + 0xA4) == 0) {
        return;
    }
    func_020abcc4(sp48, &data_021ec67c);
    temp_r5 = func_020a2b10(sp48);
    func_02016c74(sp48);
    if (temp_r5 != 0) {
        func_020abcc4(sp40, &data_021ec67c);
        func_02002008(sp34, 0);
        func_02002008(sp38, -0x1E);
        func_02002008(sp3C, 0);
        func_02001c34(sp80, sp3C, sp38, sp34);
        func_020a6e68(sp8C, sp40, sp80);
        func_02001c54(arg0 + 0x74, sp8C);
        func_02016c74(sp40);
    } else {
        func_02002008(sp28, 0);
        func_02002008(sp2C, -0x1E);
        func_02002008(sp30, 0);
        func_02001c34(sp68, sp30, sp2C, sp28);
        func_020a6e68(sp74, &data_021ec67c, sp68);
        func_02001c54(arg0 + 0x74, sp74);
    }
    func_02002008(sp24, 0);
    if (func_020bde88(&data_021ebfe9, arg0 + 0x74, 0, arg0 + 0x80, arg0 + 0x58, sp24, 0, 0, 0) != 0) {
        func_02002008(sp20, 5);
        if (func_020be358(&data_021ebfe9, arg0 + 0x80, sp20, 0) == 0) {
            func_02002008(sp1C, 0xA);
            func_020a1694(arg0 + 0x2C, arg0 + 0x80, sp1C);
            func_020a17e8(arg0 + 0x2C, 1, 0, 0, 0, 0);
            func_020a6d30(arg0 + 0xA4, arg0 + 0x80, 0, 0);
            func_020a6b2c(sp14, &data_021ec67c);
            func_020a7514(arg0 + 0xA4, sp14);
            func_020a6bcc(sp14);
            func_020b7d30(arg0 + 0xA4, 0x78);
            func_020b4054(sp50, arg0 + 0xA4);
            func_ov039_02223548(sp5C, sp50, 0x32);
            func_020b4124(arg0 + 0xA4, sp5C);
        }
    }
}
