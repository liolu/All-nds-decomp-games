/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_02001970();              /* extern */
M2C_UNK func_02002008();              /* extern */
M2C_UNK func_02016c74();                   /* extern */
M2C_UNK func_020a14b8();                   /* extern */
M2C_UNK func_020a1694(); /* extern */
M2C_UNK func_020a17c8();                   /* extern */
M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020a6b2c();        /* extern */
M2C_UNK func_020a6bcc();                   /* extern */
s32 func_020a6c54();            /* extern */
s32 func_020aa5f0(); /* extern */
M2C_UNK func_020abcc4();        /* extern */
M2C_UNK func_020af480();       /* extern */
M2C_UNK func_020bf39c();   /* extern */
M2C_UNK func_ov089_0222531c();        /* extern */
M2C_UNK func_ov089_02225b74();                /* extern */
M2C_UNK func_ov089_022260c4(); /* extern */
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov089_022290a8;
extern M2C_UNK data_ov089_022291d4;
extern M2C_UNK data_ov089_02229d48;
extern M2C_UNK data_ov089_02229d50;
extern M2C_UNK data_ov089_02229d58;

void func_ov089_02225ed8(void *arg0) {
    s32 sp60[3];
    s32 sp54[3];
    s32 sp48[3];
    s32 sp3C[3];
    s32 sp34[2];
    s32 sp2C[2];
    s32 sp24[2];
    s32 sp1C[2];
    s32 sp18[1];
    s32 sp10[2];
    s32 spC[1];
    s32 sp8[1];
    s32 sp0[2];
    s32 temp_r5;
    s32 temp_r5_2;
    s32 temp_r5_3;

    func_020abcc4(sp24, &data_021ec67c);
    func_ov089_0222531c(sp1C, arg0 + 0x2F8);
    temp_r5 = func_020a6c54(sp24, sp1C);
    func_02016c74(sp1C);
    func_02016c74(sp24);
    if (temp_r5 != 0) {
        if (M2C_FIELD(arg0, s32 *, 0x200) == 0) {
            func_020a14b8(sp34);
            func_02002008(sp18, 5);
            func_020a3818(sp60, &data_ov089_022291d4);
            func_020a1694(sp34, sp60, sp18);
            func_020a6b2c(sp10, &data_021ec67c);
            func_02001970(spC, 0x1000);
            temp_r5_2 = func_020aa5f0(sp34, sp10, spC);
            func_020a6bcc(sp10);
            if (temp_r5_2 != 0) {
                func_ov089_02225b74(arg0);
            } else {
                func_020af480(arg0, *(PAIR8 *) (&data_ov089_02229d58));
            }
            func_020a17c8(sp34);
            return;
        }
        func_020a3818(sp54, &data_ov089_022290a8);
        func_ov089_022260c4(arg0, sp54, 1);
        func_020a3818(sp48, &data_ov089_022290a8);
        func_020bf39c(&data_021ebfe9, sp48, 0);
        func_020a14b8(sp2C);
        func_020a3818(sp3C, &data_ov089_022290a8);
        func_02001970(sp8, 0x28000);
        func_020a1694(sp2C, sp3C, sp8);
        func_020a6b2c(sp0, &data_021ec67c);
        func_02001970(spC, 0x1000);
        temp_r5_3 = func_020aa5f0(sp2C, sp0, spC);
        func_020a6bcc(sp0);
        if (temp_r5_3 != 0) {
            func_020af480(arg0, *(PAIR8 *) (&data_ov089_02229d50));
        } else {
            func_020af480(arg0, *(PAIR8 *) (&data_ov089_02229d48));
        }
        func_020a17c8(sp2C);
    }
}
