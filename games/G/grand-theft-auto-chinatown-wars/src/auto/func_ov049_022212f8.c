/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_02001970();              /* extern */
M2C_UNK func_02016c68();                   /* extern */
M2C_UNK func_020a1644();                 /* extern */
M2C_UNK func_020a3818();           /* extern */
M2C_UNK func_020a6b2c();        /* extern */
M2C_UNK func_020a6bcc();                   /* extern */
M2C_UNK func_020a723c();                 /* extern */
s32 func_020a74d8();                          /* extern */
M2C_UNK func_020a7514();           /* extern */
s32 func_020aa5f0();    /* extern */
M2C_UNK func_020abc28();           /* extern */
M2C_UNK func_020abd84();      /* extern */
M2C_UNK func_020abffc();       /* extern */
M2C_UNK func_020ac2f0();                 /* extern */
M2C_UNK func_020acb28();                 /* extern */
M2C_UNK func_020ad208();                 /* extern */
M2C_UNK func_020ad218();                 /* extern */
M2C_UNK func_020af480();       /* extern */
s32 func_020b7774();                        /* extern */
M2C_UNK func_020bceb8(); /* extern */
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov049_022221dc;
extern M2C_UNK data_ov049_02222378;
extern M2C_UNK data_ov049_022223b0;

void func_ov049_022212f8(void *arg0, u8 arg1, s32 arg2, s32 arg3) {
    s32 sp1C[3];
    s32 sp14[2];
    s32 spC[2];
    s32 sp4[2];
    s32 sp0[1];
    s32 temp_r5;

    M2C_FIELD(arg0, u8 *, 0x24)  = arg1;
    M2C_FIELD(arg0, s32 *, 0x30) = arg2;
    func_020a1644(arg0 + 0x1C, arg3);
    if (M2C_FIELD(arg0, u8 *, 0x24) != 0) {
        func_020bceb8(sp14, &data_021ebfe9, 1, 0);
        func_020abc28(arg0 + 0x44, sp14);
        func_02016c68(sp14);
        if (func_020a74d8(arg0 + 0x44) != 0) {
            func_020acb28(arg0 + 0x44, 0);
            func_020abffc(arg0 + 0x44, 5, -1, 0);
            func_020a723c(arg0 + 0x44, 1);
            func_020ac2f0(arg0 + 0x44, 0x1555);
            func_020ad208(arg0 + 0x44, func_020b7774(0x14, 0x28));
            func_020ad218(arg0 + 0x44, func_020b7774(0x14, 0x1E));
            func_020a3818(sp1C, (M2C_UNK *) ((s8 *) &data_ov049_022221dc + (0xC * M2C_FIELD(arg0, s32 *, 0x30))));
            func_020abd84(arg0 + 0x44, sp1C, 1);
            func_020a6b2c(spC, &data_021ec67c);
            func_020a7514(arg0 + 0x44, spC);
            func_020a6bcc(spC);
            M2C_FIELD(arg0, s8 *, 0x25) = 0;
        }
    } else {
        func_020a6b2c(sp4, &data_021ec67c);
        func_02001970(sp0, 0x1000);
        temp_r5 = func_020aa5f0(arg0 + 0x1C, sp4, sp0);
        func_020a6bcc(sp4);
        if (temp_r5 != 0) {
            func_020af480(arg0, *(PAIR8 *) (&data_ov049_022223b0));
            return;
        }
        func_020af480(arg0, *(PAIR8 *) (&data_ov049_02222378));
    }
}
