/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_02016c74();                   /* extern */
M2C_UNK func_02016cbc();                         /* extern */
s32 func_020a2a14();                  /* extern */
s32 func_020a6c54();                  /* extern */
s32 func_020a74d8();                       /* extern */
M2C_UNK func_020abcc4();        /* extern */
M2C_UNK func_020ad4bc();                         /* extern */
M2C_UNK func_020af480();          /* extern */
M2C_UNK func_020b785c();              /* extern */
s32 func_020b7be4();                             /* extern */
M2C_UNK func_020bd7d8(); /* extern */
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov060_02228e20;
extern M2C_UNK data_ov060_02228e28;
extern M2C_UNK data_ov060_02228e30;

void func_ov060_02225bdc(s32 arg0) {
    s32 sp24[2];
    s32 sp1C[2];
    s32 sp14[2];
    s32 spC[2];
    s32 sp4[2];
    s32 temp_r4;
    s32 var_r4;
    s32 var_r6;
    s32 var_r4_2;

    func_02016cbc(arg0 + 0x48);
    func_020ad4bc(arg0 + 0x1C);
    func_020abcc4(sp24, arg0 + 0x1C);
    temp_r4 = func_020a74d8(sp24);
    func_02016c74(sp24);
    if (temp_r4 != 0) {
        func_020af480(arg0, *(PAIR8 *) (&data_ov060_02228e30));
        return;
    }
    func_020bd7d8(sp1C, &data_021ebfe9, arg0 + 0x58, 0, 1);
    func_020b785c(arg0 + 0x30, sp1C);
    func_02016c74(sp1C);
    func_020abcc4(sp14, &data_021ec67c);
    if ((func_020a6c54(sp14, arg0 + 0x30) != 0) || (func_020b7be4(arg0 + 0x30) < 0x64)) {
        var_r4 = 1;
    } else {
        var_r4 = 0;
    }
    func_02016c74(sp14);
    if (var_r4 != 0) {
        func_020bd7d8(spC, &data_021ebfe9, arg0 + 0x58, 0, 1);
        func_020b785c(arg0 + 0x30, spC);
        func_02016c74(spC);
    }
    var_r6   = 0;
    var_r4_2 = 0;
    if (func_020a74d8(arg0 + 0x30) != 0) {
        func_020abcc4(sp4, &data_021ec67c);
        var_r6 = 1;
        if (func_020a2a14(sp4, arg0 + 0x30) != 0) {
            var_r4_2 = 1;
        }
    }
    if (var_r6 != 0) {
        func_02016c74(sp4);
    }
    if (var_r4_2 != 0) {
        func_020af480(arg0, *(PAIR8 *) (&data_ov060_02228e28));
        return;
    }
    func_020af480(arg0, *(PAIR8 *) (&data_ov060_02228e20));
}
