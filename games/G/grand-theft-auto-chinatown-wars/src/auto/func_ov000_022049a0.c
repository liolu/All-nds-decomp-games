/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_02002008();              /* extern */
M2C_UNK func_02016c68();                   /* extern */
M2C_UNK func_02016cf0();           /* extern */
M2C_UNK func_020a6b2c();           /* extern */
M2C_UNK func_020a6bcc();                   /* extern */
M2C_UNK func_020a6f74();                 /* extern */
s32 func_020a74d8();                          /* extern */
M2C_UNK func_020a7e60(); /* extern */
M2C_UNK func_020a7f1c(); /* extern */
M2C_UNK func_020aa758();           /* extern */
M2C_UNK func_020aa800();                   /* extern */
M2C_UNK func_020aa8d0();           /* extern */
M2C_UNK func_020aa9e0();           /* extern */
M2C_UNK func_020abc14();           /* extern */
M2C_UNK func_020abc28();           /* extern */
M2C_UNK func_020ad194();                      /* extern */
M2C_UNK func_020af480();       /* extern */
M2C_UNK func_020b785c();                 /* extern */
M2C_UNK func_020b7890();         /* extern */
M2C_UNK func_020b7dd0();                 /* extern */
M2C_UNK func_ov000_022028ac();                /* extern */
M2C_UNK func_ov000_02204af4();     /* extern */
M2C_UNK func_ov000_02204bbc();     /* extern */
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov000_02216f6c;
extern M2C_UNK data_ov000_02216f74;
extern M2C_UNK data_ov000_02217110;

s32 func_ov000_022049a0(void *arg0, s32 arg1) {
    s32 sp3C[3];
    s32 sp30[3];
    s32 sp28[2];
    s32 sp20[2];
    s32 sp1C[1];
    s32 sp18[1];
    s32 sp10[2];
    s32 sp8[2];

    func_02016cf0(arg0, &data_ov000_02217110);
    func_020b7890(sp28, arg1, 1);
    func_020abc28(arg0 + 0x24, sp28);
    func_02016c68(sp28);
    if (func_020a74d8(arg0 + 0x24) == 0) {
        func_ov000_022028ac(arg0);
        return 0;
    }
    func_020b785c(arg0 + 0x1C, arg1);
    M2C_FIELD(arg0, s8 *, 0x3C) = 0;
    M2C_FIELD(arg0, s8 *, 0x3D) = 0;
    func_020a6f74(arg0 + 0x24, 1);
    func_020ad194(arg0 + 0x24);
    func_020a6b2c(sp20, arg0 + 0x1C);
    func_020a7e60(sp3C, &data_021ec7a8, sp20, 4, 1);
    func_020aa8d0(arg0 + 0x44, sp3C);
    func_020aa800(sp3C);
    func_020a6bcc(sp20);
    func_020aa758(sp30, arg0 + 0x44);
    func_02002008(sp1C, 1);
    func_020a7f1c(&data_021ec7a8, sp30, 5, 3, sp1C, 0);
    func_020aa800(sp30);
    func_02002008(sp18, 0xF);
    func_020aa9e0(arg0 + 0x44, sp18);
    func_ov000_02204af4(sp10, arg0);
    func_020abc28(arg0 + 0x2C, sp10);
    func_02016c68(sp10);
    if (func_020a74d8(arg0 + 0x2C) != 0) {
        func_020abc14(sp8, arg0 + 0x2C);
        func_ov000_02204bbc(arg0, sp8);
        func_02016c68(sp8);
        func_020b7dd0(arg0 + 0x1C, 0);
        func_020af480(arg0, *(PAIR8 *) (&data_ov000_02216f74));
    } else {
        func_020b7dd0(arg0 + 0x1C, 1);
        func_020af480(arg0, *(PAIR8 *) (&data_ov000_02216f6c));
    }
    return 1;
}
