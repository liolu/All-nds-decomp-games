/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016c74();                   /* extern */
s32 func_020a74d8();                       /* extern */
M2C_UNK func_020abcc4();        /* extern */
M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_020b01b8();                   /* extern */
M2C_UNK func_020b7848();           /* extern */
M2C_UNK func_020b8618();              /* extern */
M2C_UNK func_ov043_02225380();     /* extern */
M2C_UNK func_ov043_0222538c();     /* extern */
M2C_UNK func_ov043_022253c0(); /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov043_02227388;
extern M2C_UNK data_ov043_02227538;

void func_ov043_022252c0(void *arg0) {
    s32 sp2C[2];
    s32 sp24[2];
    s32 sp1C[2];
    s32 sp14[2];
    s32 spC[2];
    s32 sp4[2];
    s32 temp_r5;

    func_020af454();
    if (M2C_FIELD(arg0, s32 *, 0x10C) == 0) {
        func_020b7848(sp2C, arg0 + 0x29C);
        func_ov043_02225380(arg0 + 0x6C, sp2C);
        func_02016c74(sp2C);
    } else {
        func_020abcc4(sp24, &data_021ec67c);
        temp_r5 = func_020a74d8(sp24);
        func_02016c74(sp24);
        if (temp_r5 != 0) {
            func_020abcc4(sp1C, &data_021ec67c);
            func_020b8618(sp1C, 0);
            func_02016c74(sp1C);
        }
    }
    func_ov043_0222538c(sp14, arg0 + 0x2A4);
    func_01fff558(spC, arg0, *(PAIR8 *) (&data_ov043_02227538));
    func_01fff558(sp4, arg0, *(PAIR8 *) (&data_ov043_02227388));
    func_ov043_022253c0(arg0 + 0x6C, M2C_FIELD(arg0, s32 *, 0x10C), sp14, spC, sp4);
    func_02002a58(sp4);
    func_02002a58(spC);
    func_020b01b8(sp14);
}
