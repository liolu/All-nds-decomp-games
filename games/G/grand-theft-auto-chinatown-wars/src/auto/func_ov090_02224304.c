/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02001970();              /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016c74();                   /* extern */
s32 func_020a15a0();            /* extern */
M2C_UNK func_020a1984();                   /* extern */
M2C_UNK func_020a2660();                   /* extern */
M2C_UNK func_020a6cf8();        /* extern */
M2C_UNK func_020af480();       /* extern */
M2C_UNK func_020b61e8();   /* extern */
M2C_UNK func_ov090_02220be0();             /* extern */
M2C_UNK func_ov090_02223d9c();        /* extern */
s32 func_ov090_02223db8();               /* extern */
s32 func_ov090_02223dc0();                    /* extern */
M2C_UNK func_ov090_02224438();        /* extern */
M2C_UNK func_ov090_02224444(); /* extern */
M2C_UNK func_ov090_02224d1c(); /* extern */
s32 func_ov090_022254fc(); /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov090_02227aa0;
extern M2C_UNK data_ov090_02227aa8;
extern M2C_UNK data_ov090_02227ab0;

void func_ov090_02224304(void *arg0) {
    s32 sp3C[3];
    s32 sp30[3];
    s32 sp2C[1];
    s32 sp24[2];
    s32 sp1C[2];
    s32 sp18[1];
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];
    s32 temp_r0;
    s32 var_r4;
    void *temp_r7;

    func_020a1984(sp2C);
    func_ov090_02220be0(sp24);
    var_r4                        = 0;
    M2C_FIELD(arg0, s32 *, 0xB60) = 0;
    M2C_FIELD(arg0, s32 *, 0xB64) = 0;
    if (func_ov090_02223dc0(arg0 + 0x1C) > 0) {
        temp_r7 = arg0 + 0x1C;
        do {
            func_01fff558(sp1C, arg0, *(PAIR8 *) (&data_ov090_02227ab0));
            func_ov090_02223d9c(func_ov090_02223db8(temp_r7, var_r4), sp1C);
            func_02002a58(sp1C);
            var_r4 += 1;
        } while (var_r4 < func_ov090_02223dc0(temp_r7));
    }
    func_020a6cf8(sp3C, &data_021ec67c);
    temp_r0 = func_ov090_022254fc(arg0, sp3C, sp2C);
    if ((temp_r0 == -1) || (func_02001970(sp18, 0x3C000), (func_020a15a0(sp2C, sp18) != 0))) {
        func_020af480(arg0, *(PAIR8 *) (&data_ov090_02227aa8));
        func_020a2660(sp24);
        return;
    }
    func_ov090_02224438(sp10, func_ov090_02223db8(arg0 + 0x1C, temp_r0));
    func_020a6cf8(sp30, sp10);
    func_ov090_02224d1c(arg0, 2, sp30);
    func_02016c74(sp10);
    func_ov090_02224438(sp8, func_ov090_02223db8(arg0 + 0x1C, temp_r0));
    func_ov090_02224444(arg0 + 0xB80, sp8, temp_r0);
    func_02016c74(sp8);
    M2C_FIELD(arg0, s32 *, 0xB74) = 2;
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov090_02227aa0));
    func_020b61e8(&data_021ebfe2, 0x1E, sp0);
    func_02002a58(sp0);
    func_020a2660(sp24);
}
