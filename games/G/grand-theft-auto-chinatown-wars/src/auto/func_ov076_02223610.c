/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_02016c68();                   /* extern */
M2C_UNK func_02016c74();                   /* extern */
M2C_UNK func_020a6bcc();                   /* extern */
s32 func_020a6c54();            /* extern */
M2C_UNK func_020a6f74();                    /* extern */
s32 func_020a77c0();                          /* extern */
M2C_UNK func_020a77cc();              /* extern */
M2C_UNK func_020abc14();              /* extern */
M2C_UNK func_020abc28();              /* extern */
M2C_UNK func_020abcc4();        /* extern */
M2C_UNK func_020abffc();    /* extern */
M2C_UNK func_020ac2f0();              /* extern */
M2C_UNK func_020ac32c();         /* extern */
M2C_UNK func_020ace98();         /* extern */
M2C_UNK func_020ad208();              /* extern */
M2C_UNK func_020af480();       /* extern */
s32 func_020b7774();                        /* extern */
M2C_UNK func_020b7848();           /* extern */
M2C_UNK func_020b7b9c();                 /* extern */
s32 func_020b7be4();                          /* extern */
M2C_UNK func_020b7cc0();                 /* extern */
M2C_UNK func_020bcec4(); /* extern */
M2C_UNK func_ov076_022214dc();        /* extern */
s32 func_ov076_02223560();                       /* extern */
s32 func_ov076_022237e0();               /* extern */
s32 func_ov076_022237e8();                    /* extern */
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov076_02226ce0;

void func_ov076_02223610(void *arg0) {
    s32 sp34[4];
    s32 sp2C[2];
    s32 sp24[2];
    s32 sp1C[2];
    s32 sp14[2];
    s32 spC[2];
    s32 var_r7;
    s32 var_r6;
    s32 var_r4;
    s32 var_r4_2;
    s32 var_r6_2;
    void *temp_r5;

    func_020a77cc(sp34, arg0 + 0x1C);
    var_r7 = 0;
    var_r6 = 0;
    var_r4 = 1;
    if (func_020a6c54(sp34, &data_021ec67c) == 0) {
        func_020abcc4(sp2C, &data_021ec67c);
        var_r7 = 1;
        func_020a77cc(sp24, arg0 + 0x1C);
        var_r6 = 1;
        if (func_020a6c54(sp24, sp2C) == 0) {
            var_r4 = 0;
        }
    }
    if (var_r6 != 0) {
        func_020a6bcc(sp24);
    }
    if (var_r7 != 0) {
        func_02016c74(sp2C);
    }
    func_020a6bcc(sp34);
    if (var_r4 == 0) {
        return;
    }
    if (func_020a77c0(arg0 + 0x1C) == 8) {
        M2C_FIELD(arg0, s32 *, 0x2C) = func_020b7774(0x78, 0x96);
        var_r4_2                     = M2C_FIELD(arg0, s32 *, 0x28) - func_020b7774(0xF, 0x14);
        if (var_r4_2 < 0x32) {
            var_r4_2 = 0x32;
        }
        func_020b7cc0(arg0 + 0x1C, var_r4_2);
        M2C_FIELD(arg0, s32 *, 0x28) = var_r4_2;
        func_020af480(arg0, *(PAIR8 *) (&data_ov076_02226ce0));
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x28) = func_020b7be4(arg0 + 0x1C);
    if ((M2C_FIELD(arg0, u8 *, 0x4C) == 0) && (func_020a77c0(arg0 + 0x1C) != 0)) {
        M2C_FIELD(arg0, u8 *, 0x4C) = 1U;
        func_020b7b9c(arg0 + 0x1C, 0);
        func_ov076_022214dc(sp1C, func_ov076_02223560(M2C_FIELD(arg0, s32 *, 0x24)));
        func_020abc28(func_ov076_022237e0(arg0 + 0x3C, 0), sp1C);
        func_02016c68(sp1C);
        func_020b7848(sp14, arg0 + 0x1C);
        func_020bcec4(spC, &data_021ebfe9, 1, sp14, 1, 0, 0);
        func_020abc28(func_ov076_022237e0(arg0 + 0x3C, 1), spC);
        func_02016c68(spC);
        func_02016c74(sp14);
        func_020a6f74(func_ov076_022237e0(arg0 + 0x3C, 1), 1);
        func_020b7b9c(arg0 + 0x1C, 1);
        var_r6_2 = 0;
        if (func_ov076_022237e8(arg0 + 0x3C) > 0) {
            temp_r5 = arg0 + 0x3C;
            do {
                func_020abc14(&sp34[2], func_ov076_022237e0(temp_r5, var_r6_2));
                func_020abffc(&sp34[2], 8, 0x2710, 0);
                func_020ac2f0(&sp34[2], 0x38E);
                func_020ad208(&sp34[2], 0x46);
                func_020ac32c(&sp34[2], 1, 0);
                func_020ace98(&sp34[2], 0xD, 0);
                func_02016c68(&sp34[2]);
                var_r6_2 += 1;
            } while (var_r6_2 < func_ov076_022237e8(temp_r5));
        }
    }
}
