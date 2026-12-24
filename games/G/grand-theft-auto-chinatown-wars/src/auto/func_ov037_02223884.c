/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02001c34(); /* extern */
M2C_UNK func_02002008();              /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016c74();                   /* extern */
s32 func_020a1988();                             /* extern */
M2C_UNK func_020a239c();                    /* extern */
M2C_UNK func_020a6cb4();        /* extern */
M2C_UNK func_020a6d30(); /* extern */
s32 func_020a6f30();                       /* extern */
s32 func_020a74d8();                       /* extern */
M2C_UNK func_020a7564();        /* extern */
M2C_UNK func_020abcc4();        /* extern */
M2C_UNK func_020b61e8();   /* extern */
s32 func_ov037_02220d48();                       /* extern */
M2C_UNK func_ov037_02220ed8();   /* extern */
M2C_UNK func_ov037_0222212c();        /* extern */
s32 func_ov037_02222734();                          /* extern */
M2C_UNK func_ov037_02223398();                   /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov037_02227220;
extern M2C_UNK data_ov037_022274a8;

void func_ov037_02223884(s32 arg0) {
    s32 sp3C[3];
    s32 sp30[3];
    s32 sp24[3];
    s32 sp1C[2];
    s32 sp18[1];
    s32 sp14[1];
    s32 sp10[1];
    s32 sp8[2];
    s32 sp0[2];
    s32 temp_r6;
    s32 var_r4;

    func_020abcc4(sp1C, &data_021ec67c);
    if ((func_020a74d8(sp1C) != 0) && (func_020a6f30(sp1C) != 0)) {
        func_02002008(sp10, 0);
        func_02002008(sp14, 0);
        func_02002008(sp18, 0);
        func_02001c34(sp3C, sp18, sp14, sp10);
        func_020a6cb4(sp1C, sp3C);
        func_ov037_02223398(arg0 + 0x1C);
        temp_r6 = func_ov037_02222734();
        func_ov037_02223398(arg0 + 0x1C);
        var_r4 = func_ov037_02222734() - 1;
        if (var_r4 < 0) {
            var_r4 += func_ov037_02220d48(arg0 + 0x464);
        }
        func_ov037_02220ed8(sp30, arg0 + 0x464, var_r4);
        func_020a6d30(sp1C, sp30, 1, 1);
        func_ov037_02220ed8(sp24, arg0 + 0x464, temp_r6);
        func_020a7564(sp1C, sp24);
        func_020a239c(func_020a1988(0), 0);
    }
    func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov037_022274a8));
    func_ov037_0222212c(arg0, sp8);
    func_02002a58(sp8);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov037_02227220));
    func_020b61e8(&data_021ebfe2, 0x1E, sp0);
    func_02002a58(sp0);
    func_02016c74(sp1C);
}
