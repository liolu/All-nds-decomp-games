/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_02001c54();                         /* extern */
M2C_UNK func_02016c68();                   /* extern */
M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020a6b2c();           /* extern */
M2C_UNK func_020a6bcc();                   /* extern */
M2C_UNK func_020a6f74();                 /* extern */
M2C_UNK func_020a719c();                 /* extern */
M2C_UNK func_020a71f4();                 /* extern */
M2C_UNK func_020a723c();                 /* extern */
s32 func_020a74d8();                          /* extern */
M2C_UNK func_020a75ac();                 /* extern */
M2C_UNK func_020a7e60(); /* extern */
M2C_UNK func_020aa800();                   /* extern */
M2C_UNK func_020aa8d0();           /* extern */
M2C_UNK func_020abc28();           /* extern */
M2C_UNK func_020abd84();         /* extern */
M2C_UNK func_020abdb8();                 /* extern */
M2C_UNK func_020abf54();                 /* extern */
M2C_UNK func_020abffc();       /* extern */
M2C_UNK func_020ac2f0();                 /* extern */
M2C_UNK func_020ac300();                 /* extern */
M2C_UNK func_020ac40c();                 /* extern */
M2C_UNK func_020ac720();      /* extern */
M2C_UNK func_020acb28();                 /* extern */
M2C_UNK func_020ad208();                 /* extern */
M2C_UNK func_020ad218();                 /* extern */
M2C_UNK func_020af480();       /* extern */
s32 func_020b7774();                        /* extern */
M2C_UNK func_020bceb8(); /* extern */
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov065_02225650;
extern M2C_UNK data_ov065_022259a0;
extern M2C_UNK data_ov065_022259a8;
extern M2C_UNK data_ov065_02225ab0;

void func_ov065_02222ff4(void *arg0, s32 arg1, s32 arg2, u8 arg3, s32 arg4, u8 arg5, s32 arg6) {
    s32 sp20[3];
    s32 sp14[3];
    s32 spC[2];
    s32 sp4[2];

    func_02001c54(arg0 + 0x44);
    M2C_FIELD(arg0, s32 *, 0x34) = arg2;
    M2C_FIELD(arg0, u8 *, 0x1F)  = arg3;
    M2C_FIELD(arg0, s32 *, 0x38) = arg4;
    M2C_FIELD(arg0, u8 *, 0x20)  = (u8) arg5;
    M2C_FIELD(arg0, s32 *, 0x30) = arg6;
    func_020bceb8(spC, &data_021ebfe9, 0xC, 0);
    func_020abc28(arg0 + 0x3C, spC);
    func_02016c68(spC);
    if (func_020a74d8(arg0 + 0x3C) == 0) {
        return;
    }
    func_020acb28(arg0 + 0x3C, 1);
    func_020abd84(arg0 + 0x3C, arg0 + 0x44, 1);
    func_020abdb8(arg0 + 0x3C, M2C_FIELD(arg0, s32 *, 0x34));
    func_020ac40c(arg0 + 0x3C, 0);
    func_020abffc(arg0 + 0x3C, 5, -1, 0);
    func_020ac2f0(arg0 + 0x3C, 0x1555);
    func_020ad208(arg0 + 0x3C, 0x23);
    func_020ad218(arg0 + 0x3C, 0x14);
    func_020a723c(arg0 + 0x3C, 1);
    func_020abf54(arg0 + 0x3C, 0x96);
    func_020a71f4(arg0 + 0x3C, 1);
    func_020a75ac(arg0 + 0x3C, 0);
    func_020a6f74(arg0 + 0x3C, 1);
    func_020a6b2c(sp4, arg0 + 0x3C);
    func_020a7e60(sp20, &data_021ec7a8, sp4, 4, 1);
    func_020aa8d0(arg0 + 0x24, sp20);
    func_020aa800(sp20);
    func_020a6bcc(sp4);
    M2C_FIELD(arg0, s8 *, 0x1C) = 1;
    if (func_020b7774(0, 2) == 0) {
        func_020ac300(arg0 + 0x3C, 1);
    } else {
        func_020ac300(arg0 + 0x3C, 0);
    }
    if (M2C_FIELD(arg0, u8 *, 0x20) != 0) {
        func_020af480(arg0, *(PAIR8 *) (&data_ov065_02225ab0));
        return;
    }
    if (M2C_FIELD(arg0, u8 *, 0x1F) != 0) {
        func_020a719c(arg0 + 0x3C, 1);
        func_020a3818(sp14, &data_ov065_02225650);
        func_020ac720(arg0 + 0x3C, sp14, 0x100000);
        func_020af480(arg0, *(PAIR8 *) (&data_ov065_022259a8));
        return;
    }
    func_020af480(arg0, *(PAIR8 *) (&data_ov065_022259a0));
}
